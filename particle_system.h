#pragma once

static const int MAX_PARTICLES = 1000;

// ================================================================
// GIVEN: Array of Structs layout
// ================================================================
struct Particle {
    float x, y;
    float vx, vy;
    float lifetime;
    bool  active;
};

// ================================================================
// TODO 1: SoA layout — one array per field, indexed by particle ID
// ================================================================
struct ParticleSystem {
    float x[MAX_PARTICLES];
    float y[MAX_PARTICLES];
    float vx[MAX_PARTICLES];
    float vy[MAX_PARTICLES];
    float lifetime[MAX_PARTICLES];
    bool  active[MAX_PARTICLES];
};

// AoS functions — already implemented in particle_system.cpp, do not modify
void aos_init  (Particle* particles, int count);
void aos_update(Particle* particles, int count, float dt);
void aos_report(const Particle* particles, int count);

// SoA functions
void soa_init  (ParticleSystem& ps, int count);
void soa_update(ParticleSystem& ps, int count, float dt);
void soa_report(const ParticleSystem& ps, int count);
