#include <cstdio>

// TODO 1: Fix swap so the change is visible to the caller.
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

// TODO 2: Fix double_it so the change is visible to the caller.
void double_it(int x) {
    x *= 2;
}

int main() {
    int x = 5, y = 10;
    swap(x, y);
    printf("x=%d y=%d\n", x, y);  // expected: x=10 y=5

    int n = 7;
    double_it(n);
    printf("n=%d\n", n);           // expected: n=14

    // TODO 3: Declare a reference to x below.
    //         Then write: ref = y;
    //         Run it — what actually happens to x? Write your answer as a comment.
    //         How does this differ from reassigning a pointer?

    return 0;
}
