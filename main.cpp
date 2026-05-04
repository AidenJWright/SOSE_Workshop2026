#include <cstdio>
#include "particle_system.h"

int main() {
    // AoS
    Particle aos[MAX_PARTICLES];
    aos_init(aos, MAX_PARTICLES);
    for (int i = 0; i < 6; i++)
        aos_update(aos, MAX_PARTICLES, 0.5f);
    aos_report(aos, MAX_PARTICLES);

    // SoA — same result, different memory layout
    ParticleSystem ps;
    soa_init(ps, MAX_PARTICLES);
    for (int i = 0; i < 6; i++)
        soa_update(ps, MAX_PARTICLES, 0.5f);
    soa_report(ps, MAX_PARTICLES);

    // Answers:
    //   Q1: sizeof(Particle) = 24 bytes (4+4+4+4+4+1 + 3 padding)
    //       64 / 24 = 2 full Particle structs per cache line
    //
    //   Q2: sizeof(bool) = 1 byte
    //       64 active flags fit in one cache line
    //
    //   Q3: SoA is faster for the active check.
    //       AoS loads 24 bytes per particle just to read 1 active flag.
    //       SoA loads 64 flags per cache line — 32x more useful data per miss.

    return 0;
}
