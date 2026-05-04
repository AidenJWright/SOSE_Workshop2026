#include <cstdio>
#include "particle_system.h"

int main() {
    // AoS — compiles and runs immediately
    Particle aos[MAX_PARTICLES];
    aos_init(aos, MAX_PARTICLES);
    for (int i = 0; i < 6; i++)
        aos_update(aos, MAX_PARTICLES, 0.5f);
    aos_report(aos, MAX_PARTICLES);

    // TODO 6: Uncomment this block once your SoA functions are implemented.
    //         Both outputs should print the same active count.
    //
    // ParticleSystem ps;
    // soa_init(ps, MAX_PARTICLES);
    // for (int i = 0; i < 6; i++)
    //     soa_update(ps, MAX_PARTICLES, 0.5f);
    // soa_report(ps, MAX_PARTICLES);

    // TODO 7 — answer these as comments:
    //   Q1: sizeof(Particle) = ?  How many Particle structs fit in one 64-byte cache line?
    //   Q2: In your SoA layout, how many active flags fit in one 64-byte cache line?
    //   Q3: Which layout makes the `if (!active)` check cheaper and why?

    return 0;
}
