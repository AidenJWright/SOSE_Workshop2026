#include <cstdio>

void print_array(int* arr, int size) {
    // sizeof(arr) is always pointer-sized (8 on 64-bit) because the array
    // decayed to int* when passed. Size information is lost at the call site.
    printf("sizeof inside function: %zu\n", sizeof(arr));
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int  stack_arr[5] = {1, 2, 3, 4, 5};
    int* heap_arr     = new int[5]{10, 20, 30, 40, 50};

    // TODO 1
    // stack_arr prediction: 20  (5 ints × 4 bytes)
    // heap_arr  prediction: 8   (pointer — 8 bytes on 64-bit)
    printf("sizeof(stack_arr): %zu\n", sizeof(stack_arr));  // 20
    printf("sizeof(heap_arr):  %zu\n", sizeof(heap_arr));   // 8
    // heap_arr is a pointer variable. sizeof reports the pointer's size, not
    // the allocation it points to. The compiler has no way to know that size.
    // stack_arr's type is int[5] — the compiler knows its size at compile time.

    // TODO 2
    printf("Index syntax:       ");
    for (int i = 0; i < 5; i++)
        printf("%d ", heap_arr[i]);
    printf("\n");

    // TODO 3
    printf("Pointer arithmetic: ");
    int* p = heap_arr;
    for (int i = 0; i < 5; i++) {
        printf("%d ", *p);
        p++;
    }
    printf("\n");

    // TODO 4
    delete[] heap_arr;

    // TODO 5
    printf("sizeof(stack_arr) in main: %zu\n", sizeof(stack_arr));  // 20
    print_array(stack_arr, 5);
    // Inside print_array, sizeof reports 8 — not 20.
    // Passing an array to a function converts it to a pointer (array decay).
    // The function only receives the address of the first element.
    // This is why array functions always take a separate size parameter.

    return 0;
}
