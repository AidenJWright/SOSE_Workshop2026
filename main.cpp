#include <cstdio>
#include <cstring>
#include <chrono>
#include "traps.h"

// Run in Release mode for accurate results.

static double ms() {
    using namespace std::chrono;
    return duration<double, std::milli>(steady_clock::now().time_since_epoch()).count();
}

void trap1_slow(Entity** e, int n, float dt);
void trap1_fast(Entity*  e, int n, float dt);
void trap2_slow(Particle* p, int n, float dt);
// void trap2_fast(ParticlePhysics* p, int n, float dt);  // uncomment after TODO A + TODO 2
int  trap3_slow(const Agent* a, int n);
int  trap3_fast(const bool*  a, int n);

int main() {
    const float dt = 0.016f;

    // ---- Trap 1: pointer array vs flat array ----
    printf("=== Trap 1: Pointer Array vs Flat Array ===\n");
    {
        Entity** scattered = new Entity*[COUNT];
        for (int i = 0; i < COUNT; i++)
            scattered[i] = new Entity{(float)i, 0.f, 1.f, 0.5f};

        Entity* flat = new Entity[COUNT];
        for (int i = 0; i < COUNT; i++)
            flat[i] = {(float)i, 0.f, 1.f, 0.5f};

        double t = ms();
        for (int r = 0; r < REPS; r++) trap1_slow(scattered, COUNT, dt);
        printf("  slow (pointer array): %6.1f ms\n", ms() - t);

        t = ms();
        for (int r = 0; r < REPS; r++) trap1_fast(flat, COUNT, dt);
        printf("  fast (flat array):    %6.1f ms\n", ms() - t);

        for (int i = 0; i < COUNT; i++) delete scattered[i];
        delete[] scattered;
        delete[] flat;
    }

    // ---- Trap 2: hot/cold data split ----
    printf("\n=== Trap 2: Hot/Cold Data Split ===\n");
    {
        Particle* fat = new Particle[COUNT];
        for (int i = 0; i < COUNT; i++) {
            fat[i].x = fat[i].y = fat[i].vx = fat[i].vy = (float)i;
            memset(fat[i].label, 0, sizeof(fat[i].label));
        }

        double t = ms();
        for (int r = 0; r < REPS; r++) trap2_slow(fat, COUNT, dt);
        printf("  slow (fat struct):    %6.1f ms\n", ms() - t);

        // TODO: uncomment after completing TODO A in traps.h and TODO 2 in bench.cpp
        // ParticlePhysics* lean = new ParticlePhysics[COUNT];
        // for (int i = 0; i < COUNT; i++)
        //     lean[i] = {(float)i, (float)i, (float)i, (float)i};
        // t = ms();
        // for (int r = 0; r < REPS; r++) trap2_fast(lean, COUNT, dt);
        // printf("  fast (lean struct):   %6.1f ms\n", ms() - t);
        // delete[] lean;

        delete[] fat;
    }

    // ---- Trap 3: scattered active flag ----
    printf("\n=== Trap 3: Scattered Active Flag ===\n");
    {
        Agent* agents = new Agent[COUNT];
        bool*  flags  = new bool[COUNT];
        for (int i = 0; i < COUNT; i++) {
            agents[i] = {(float)i, 0.f, 1.f, 0.5f, true};
            flags[i]  = true;
        }

        double t = ms();
        int s = 0;
        for (int r = 0; r < REPS; r++) s = trap3_slow(agents, COUNT);
        printf("  slow (flag in struct):%6.1f ms  active=%d\n", ms() - t, s);

        t = ms();
        int f = 0;
        for (int r = 0; r < REPS; r++) f = trap3_fast(flags, COUNT);
        printf("  fast (flag array):    %6.1f ms  active=%d\n", ms() - t, f);

        delete[] agents;
        delete[] flags;
    }

    return 0;
}
