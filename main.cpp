#include <cstdio>

int main() {
    int value = 42;

    // TODO 1: Declare a pointer to `value`.

    // TODO 2: Print the address stored in the pointer.

    // TODO 3: Print the value at that address by dereferencing.

    // TODO 4: Change `value` to 100 using only the pointer — no direct assignment to value.
    //         Print value to confirm it changed.

    // TODO 5: Declare a second int named `other` and set it to 99.
    //         Reseat the pointer to point at `other` instead of `value`.
    //         Print the new address — it should differ from the one in TODO 2.

    // TODO 6: Using only pointer arithmetic (no [] operator), print all three
    //         values of this array.
    int arr[3] = {10, 20, 30};
    int* p = arr;

    return 0;
}
