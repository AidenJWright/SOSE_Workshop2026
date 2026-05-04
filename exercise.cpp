#include "structs.h"
#include <cstdio>

void part_a() {
    Player player = {100, 1.5f, 2.5f, true};

    // TODO 1
    Player* ptr = &player;
    printf("health via arrow: %d\n", ptr->health);

    // TODO 2
    Player& ref = player;
    printf("x via dot:        %.1f\n", ref.x);
    // References use dot syntax — same as the value itself.
    // Pointers require -> (or (*ptr).field) to dereference first.

    // TODO 3
    ptr->health = 0;
    printf("health after zero: %d\n", ptr->health);
}

void part_b() {
    // StructA prediction: 12   StructB prediction: 8   StructC prediction: 16

    printf("StructA sizeof=%zu  a@%zu  b@%zu  c@%zu\n",
        sizeof(StructA), offsetof(StructA, a), offsetof(StructA, b), offsetof(StructA, c));
    printf("StructB sizeof=%zu   a@%zu  c@%zu  b@%zu\n",
        sizeof(StructB), offsetof(StructB, a), offsetof(StructB, c), offsetof(StructB, b));
    printf("StructC sizeof=%zu  d@%zu  i@%zu  c@%zu  b@%zu\n",
        sizeof(StructC), offsetof(StructC, d), offsetof(StructC, i), offsetof(StructC, c), offsetof(StructC, b));

    // StructA byte layout (12 bytes):
    // [a][ pad ][ pad ][ pad ][  b  ][  b  ][  b  ][  b  ][c][ pad ][ pad ][ pad ]
    //  0    1      2      3     4      5      6      7     8    9     10     11
}

void part_c() {
    // Before reorder (original Wasteful): 32 bytes
    //   bool(1) + 7pad + double(8) + char(1) + 3pad + int(4) + bool(1) + 7pad = 32
    //
    // After reorder (double, int, char, bool, bool): 16 bytes
    //   double(8) + int(4) + char(1) + bool(1) + bool(1) + 1pad = 16
    printf("sizeof(Wasteful): %zu\n", sizeof(Wasteful));  // 16 in solution
}
