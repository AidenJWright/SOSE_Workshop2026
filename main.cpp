#include <cstdio>
#include <cmath>

struct Vec2 { float x; float y; };

void normalize(Vec2& v) {
    float len = sqrtf(v.x * v.x + v.y * v.y);
    v.x /= len;
    v.y /= len;
}

void reset(int& score) {
    score = 0;
}

// Pass-by-value is correct here: add() produces a new value from its inputs
// and has no reason to mutate them. Ints are trivially cheap to copy.
// The caller doesn't expect a or b to change — returning the result is cleaner.
int add(int a, int b) {
    return a + b;
}

int main() {
    Vec2 dir = {3.0f, 4.0f};
    normalize(dir);
    printf("%.2f %.2f\n", dir.x, dir.y);  // 0.60 0.80

    int score = 100;
    reset(score);
    printf("%d\n", score);                // 0

    printf("%d\n", add(2, 3));           // 5

    return 0;
}
