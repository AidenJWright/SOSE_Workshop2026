#include <cstdio>

int main() {
    int value = 42;

    // TODO 1
    int* ptr = &value;

    // TODO 2
    printf("Address of value: %p\n", (void*)ptr);

    // TODO 3
    printf("Dereferenced:     %d\n", *ptr);

    // TODO 4
    *ptr = 100;
    printf("value is now:     %d\n", value);

    // TODO 5
    int other = 99;
    ptr = &other;
    printf("Address of other: %p\n", (void*)ptr);
    // The two addresses printed are different — ptr was reseated to a new variable.

    // TODO 6
    int arr[3] = {10, 20, 30};
    int* p = arr;
    printf("%d %d %d\n", *(p+0), *(p+1), *(p+2));

    return 0;
}
