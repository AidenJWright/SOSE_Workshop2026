#pragma once

static const int COUNT = 100'000;
static const int REPS  = 1000;

// ================================================================
// TRAP 1: Array of pointers — fixed by using a flat array instead.
// ================================================================
struct Entity {
    float x, y;
    float vx, vy;
};

// ================================================================
// TRAP 2: Hot/cold split — ParticlePhysics holds only the 16 bytes
//         the physics loop actually touches.
// ================================================================
struct Particle {
    float x, y, vx, vy;  // 16 bytes — hot
    char  label[64];      // 64 bytes — cold, never used in physics
};

// TODO A solution: only hot fields, 16 bytes, 4 fit per cache line
struct ParticlePhysics {
    float x, y, vx, vy;
};

// ================================================================
// TRAP 3: Active flag extracted to its own array.
// ================================================================
struct Agent {
    float x, y, vx, vy;  // 16 bytes
    bool  active;         //  1 byte + 3 padding = 20 bytes total
};
