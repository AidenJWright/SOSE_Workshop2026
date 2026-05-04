#include <cstdio>

void print_array(int* arr, int size) {
    // Notice: sizeof(arr) here reports the size of a pointer, not the array.
    printf("sizeof inside function: %zu\n", sizeof(arr));
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int  stack_arr[5] = {1, 2, 3, 4, 5};
    int* heap_arr     = new int[5]{10, 20, 30, 40, 50};

    // TODO 1: Print sizeof(stack_arr) and sizeof(heap_arr).
    //         Write your predictions as comments before running:
    //           stack_arr prediction: ___
    //           heap_arr  prediction: ___
    //         After running, write a comment explaining why they differ.

    // TODO 2: Use index syntax (arr[i]) to print all values in heap_arr.

    // TODO 3: Use pointer arithmetic to print all values in heap_arr.
    //         Use a separate pointer variable — increment it each iteration.
    //         No [] operator allowed.

    // TODO 4: Free heap_arr correctly.

    // TODO 5: Call print_array() with stack_arr.
    //         Compare the sizeof printed inside vs the value from TODO 1.
    //         Write a comment below explaining why they differ.

    return 0;
}
