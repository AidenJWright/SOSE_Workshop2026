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

// Each element is adjacent in memory — no pointer hop, no scatter.
void trap1_fast(Entity* entities, int count, float dt) {
    for (int i = 0; i < count; i++) {
        entities[i].x += entities[i].vx * dt;
        entities[i].y += entities[i].vy * dt;
    }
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

// 16-byte struct: 4 fit per cache line vs less than 1 for Particle (80 bytes).
void trap2_fast(ParticlePhysics* particles, int count, float dt) {
    for (int i = 0; i < count; i++) {
        particles[i].x += particles[i].vx * dt;
        particles[i].y += particles[i].vy * dt;
    }
}

// ================================================================
// TRAP 3
// ================================================================

int trap3_slow(const Agent* agents, int count) {
    int alive = 0;
    for (int i = 0; i < count; i++)
        if (agents[i].active) alive++;
    return alive;
}

// 64 flags fit in one cache line vs 3 full Agent structs.
int trap3_fast(const bool* active, int count) {
    int alive = 0;
    for (int i = 0; i < count; i++)
        if (active[i]) alive++;
    return alive;
}
