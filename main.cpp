#include <cstdio>

struct Config { int width; int height; bool fullscreen; char title[64]; };
struct Player { float x; float y; int health; };
struct Logger { int level; };
struct Mesh   { float vertices[1024]; int vertex_count; };

// 1. const Config& — large struct (72 bytes), read-only, null is never valid
void print_config(const Config& cfg) {
    printf("%dx%d fullscreen=%d\n", cfg.width, cfg.height, cfg.fullscreen);
}

// 2. Player& — must mutate, caller guarantees a valid object, no null case
void kill_player(Player& player) {
    player.health = 0;
}

// 3. Logger* — nullptr is explicitly valid ("no logger"), so a pointer is required
void process(Logger* logger) {
    if (logger) printf("log level: %d\n", logger->level);
    printf("processing\n");
}

// 4. int& — must mutate the caller's variable; int is small but mutation requires &
void increment(int& value) {
    value++;
}

// 5. const Mesh& — 4100 bytes, read-only, called 60x/sec; copying this would be ~246KB/sec of pointless work
void draw_mesh(const Mesh& mesh) {
    printf("drawing %d vertices\n", mesh.vertex_count);
}

// Part B: reference replaces pointer — null was never valid, so the pointer
// added complexity with no benefit. Call site no longer needs the & operator.
void scale(float& value, float factor) {
    value *= factor;
}

int main() {
    Config cfg    = {1920, 1080, true, "Workshop"};
    Player player = {0.0f, 0.0f, 100};
    Logger logger = {2};
    Mesh   mesh   = {};
    mesh.vertex_count = 36;
    int n = 5;

    print_config(cfg);

    kill_player(player);
    printf("health after kill: %d\n", player.health);  // 0

    process(&logger);   // pass address of a real logger
    process(nullptr);   // valid — logger is optional

    increment(n);
    printf("n after increment: %d\n", n);              // 6

    draw_mesh(mesh);

    float speed = 5.0f;
    scale(speed, 2.0f);                                // no & at the call site
    printf("speed: %.1f\n", speed);                    // 10.0

    return 0;
}
