#include "particle_system.h"
#include <cstdio>

// ================================================================
// AoS — given, do not modify
// ================================================================

void aos_init(Particle* particles, int count) {
    for (int i = 0; i < count; i++)
        particles[i] = {(float)i, 0.0f, 1.0f, 0.5f, 3.0f, true};
}

void aos_update(Particle* particles, int count, float dt) {
    for (int i = 0; i < count; i++) {
        if (!particles[i].active) continue;
        particles[i].x        += particles[i].vx * dt;
        particles[i].y        += particles[i].vy * dt;
        particles[i].lifetime -= dt;
        if (particles[i].lifetime <= 0.0f)
            particles[i].active = false;
    }
}

void aos_report(const Particle* particles, int count) {
    int active = 0;
    for (int i = 0; i < count; i++)
        if (particles[i].active) active++;
    printf("AoS: %d / %d particles active\n", active, count);
}

// ================================================================
// SoA — implement these after completing the TODOs in particle_system.h
// ================================================================

// TODO 3: Implement soa_init — mirror aos_init but write into separate arrays.
// void soa_init(ParticleSystem& ps, int count) {
// }

// TODO 4: Implement soa_update — same logic as aos_update, using SoA arrays.
// void soa_update(ParticleSystem& ps, int count, float dt) {
// }

// TODO 5: Implement soa_report — count and print active particles.
// void soa_report(const ParticleSystem& ps, int count) {
// }
