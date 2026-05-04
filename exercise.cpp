#include "structs.h"
#include <cstdio>

void part_a() {
    Player player = {100, 1.5f, 2.5f, true};

    // TODO 1: Declare a pointer to player.
    //         Print player.health using the arrow operator.

    // TODO 2: Declare a reference to player.
    //         Print player.x using the dot operator.
    //         Write a comment: which operator does a reference use — dot or arrow?

    // TODO 3: Using only the pointer, set health to 0 and print it to confirm.
}

void part_b() {
    // Before running: predict sizeof each struct on paper.
    //   StructA prediction: ___
    //   StructB prediction: ___
    //   StructC prediction: ___

    // TODO 4: Print sizeof and offsetof for every member of StructA, StructB, StructC.
    //         After seeing the output, draw StructA's byte layout as a comment:
    //         mark which bytes are data and which are padding.
}

void part_c() {
    // TODO 5: Print sizeof(Wasteful). How many bytes are wasted to padding?

    // TODO 6: Reorder the fields inside Wasteful in structs.h to minimize sizeof.
    //         Largest types first is a good starting rule.
    //         Recompile and print sizeof(Wasteful) again — target is 16 bytes.
}
