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
// TODO 1: Define ParticleSystem using SoA layout.
//         One array per field — no per-particle struct.
//         Each array has MAX_PARTICLES elements.
// ================================================================
struct ParticleSystem {
    // your fields here
};

// AoS functions — already implemented in particle_system.cpp, do not modify
void aos_init  (Particle* particles, int count);
void aos_update(Particle* particles, int count, float dt);
void aos_report(const Particle* particles, int count);

// TODO 2: After defining ParticleSystem above, declare your SoA functions here.
//   void soa_init  (ParticleSystem& ps, int count);
//   void soa_update(ParticleSystem& ps, int count, float dt);
//   void soa_report(const ParticleSystem& ps, int count);
