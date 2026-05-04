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
// SoA — same logic, each field accessed through its own array
// ================================================================

void soa_init(ParticleSystem& ps, int count) {
    for (int i = 0; i < count; i++) {
        ps.x[i]        = (float)i;
        ps.y[i]        = 0.0f;
        ps.vx[i]       = 1.0f;
        ps.vy[i]       = 0.5f;
        ps.lifetime[i] = 3.0f;
        ps.active[i]   = true;
    }
}

void soa_update(ParticleSystem& ps, int count, float dt) {
    for (int i = 0; i < count; i++) {
        if (!ps.active[i]) continue;
        ps.x[i]        += ps.vx[i] * dt;
        ps.y[i]        += ps.vy[i] * dt;
        ps.lifetime[i] -= dt;
        if (ps.lifetime[i] <= 0.0f)
            ps.active[i] = false;
    }
}

void soa_report(const ParticleSystem& ps, int count) {
    int active = 0;
    for (int i = 0; i < count; i++)
        if (ps.active[i]) active++;
    printf("SoA: %d / %d particles active\n", active, count);
}
