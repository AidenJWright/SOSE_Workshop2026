#include <cstdio>

struct Config { int width; int height; bool fullscreen; char title[64]; };
struct Player { float x; float y; int health; };
struct Logger { int level; };
struct Mesh   { float vertices[1024]; int vertex_count; };

// =============================================================================
// PART A
// For each function below, change the parameter type to the best option.
// Your choices: T  |  T&  |  const T&  |  T*
// Add a one-line comment to each explaining your choice.
//
// Things to consider:
//   - Does the function need to modify the value?
//   - Must null / "no value" be a valid input?
//   - How large is the type? How often is this called?
//   - Does using a pointer here create cost or complexity with no benefit?
// =============================================================================

// 1. Reads a Config to print settings. Must never modify it.
void print_config(Config cfg) {
    printf("%dx%d fullscreen=%d\n", cfg.width, cfg.height, cfg.fullscreen);
}

// 2. Must set player.health = 0. Caller always has a valid Player.
void kill_player(Player player) {
    player.health = 0;
}

// 3. Takes an optional Logger — callers may pass nullptr when they don't have one.
void process(Logger logger) {
    printf("processing\n");
}

// 4. Increments a small int; the change must be visible to the caller.
void increment(int value) {
    value++;
}

// 5. Receives a large Mesh for rendering, called 60x/second. Must not modify it.
void draw_mesh(Mesh mesh) {
    printf("drawing %d vertices\n", mesh.vertex_count);
}

// =============================================================================
// PART B
// `scale` uses a pointer but doesn't need to — null is never valid here.
// Rewrite it to use a reference, then fix the call site in main().
// =============================================================================

void scale(float* value, float factor) {
    *value *= factor;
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
    printf("health after kill: %d\n", player.health);  // expected: 0

    process(logger);
    // TODO: after fixing Part A, this should also compile with no logger passed.

    increment(n);
    printf("n after increment: %d\n", n);              // expected: 6

    draw_mesh(mesh);

    float speed = 5.0f;
    scale(&speed, 2.0f);
    printf("speed: %.1f\n", speed);                    // expected: 10.0

    return 0;
}
