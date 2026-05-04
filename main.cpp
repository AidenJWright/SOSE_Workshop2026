#include <cstdio>

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void double_it(int& x) {
    x *= 2;
}

int main() {
    int x = 5, y = 10;
    swap(x, y);
    printf("x=%d y=%d\n", x, y);  // x=10 y=5

    int n = 7;
    double_it(n);
    printf("n=%d\n", n);           // n=14

    // TODO 3:
    int& ref = x;
    ref = y;
    // `ref = y` does NOT rebind ref to point at y.
    // It copies y's value (10) into x through ref.
    // After this line: x==10, y==10, and ref still refers to x.
    // A pointer can be reseated with ptr = &other; a reference cannot.
    printf("x=%d y=%d ref==x: %s\n", x, y, (&ref == &x) ? "true" : "false");

    return 0;
}
