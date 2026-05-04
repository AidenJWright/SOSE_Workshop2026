#include "traps.h"

// ================================================================
// TRAP 1
// ================================================================

void trap1_slow(Entity** entities, int count, float dt) {
    for (int i = 0; i < count; i++) {
        entities[i]->x += entities[i]->vx * dt;
        entities[i]->y += entities[i]->vy * dt;
    }
}

// TODO 1: Implement trap1_fast using a flat Entity* array.
//         The loop body is identical — remove the extra pointer hop.
void trap1_fast(Entity* entities, int count, float dt) {
    (void)entities; (void)count; (void)dt;
}

// ================================================================
// TRAP 2
// ================================================================

void trap2_slow(Particle* particles, int count, float dt) {
    for (int i = 0; i < count; i++) {
        particles[i].x += particles[i].vx * dt;
        particles[i].y += particles[i].vy * dt;
    }
}

// TODO 2: After defining ParticlePhysics in traps.h, implement trap2_fast.
//         Uncomment the signature and fill in the loop body.
// void trap2_fast(ParticlePhysics* particles, int count, float dt) {
// }

// ================================================================
// TRAP 3
// ================================================================

int trap3_slow(const Agent* agents, int count) {
    int alive = 0;
    for (int i = 0; i < count; i++)
        if (agents[i].active) alive++;
    return alive;
}

// TODO 3: Implement trap3_fast using only a bool[] array.
//         The loop body is one line.
int trap3_fast(const bool* active, int count) {
    (void)active; (void)count;
    return 0;
}
