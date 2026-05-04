#pragma once

static const int COUNT = 100'000;
static const int REPS  = 1000;

// ================================================================
// TRAP 1: Array of pointers.
//         Each Entity is heap-allocated separately and scattered
//         across memory. Following each pointer = potential cache miss.
// Fix: store entities in a flat array instead.
// ================================================================
struct Entity {
    float x, y;
    float vx, vy;
};

// ================================================================
// TRAP 2: Hot physics fields mixed with cold metadata.
//         Particle is 80 bytes; physics only touches the first 16.
//         Every update drags 64 bytes of label into cache for nothing.
// Fix: define ParticlePhysics with only the hot fields.
// ================================================================
struct Particle {
    float x, y, vx, vy;  // 16 bytes — touched every update
    char  label[64];      // 64 bytes — never used in the physics loop
};

// TODO A: Define ParticlePhysics here with only x, y, vx, vy.

// ================================================================
// TRAP 3: `active` flag buried inside Agent.
//         To check active, the CPU loads 20 bytes per agent
//         and uses only 1.  A cache line holds just 3 agents.
// Fix: pull active out into its own bool[] array.
//      A cache line then holds 64 flags instead of 3.
// ================================================================
struct Agent {
    float x, y, vx, vy;  // 16 bytes
    bool  active;         //  1 byte + 3 padding = 20 bytes total
};
