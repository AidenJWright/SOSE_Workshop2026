#include <cstdio>
#include <cmath>

struct Vec2 { float x; float y; };

// TODO 1: Fix normalize so the result is visible to the caller.
//         The math inside is correct — only the signature needs to change.
void normalize(Vec2 v) {
    float len = sqrtf(v.x * v.x + v.y * v.y);
    v.x /= len;
    v.y /= len;
}

// TODO 2: Fix reset so the result is visible to the caller.
void reset(int score) {
    score = 0;
}

// TODO 3: Do NOT change this function.
//         Write a comment in main() explaining why pass-by-value is correct here.
int add(int a, int b) {
    return a + b;
}

int main() {
    Vec2 dir = {3.0f, 4.0f};
    normalize(dir);
    printf("%.2f %.2f\n", dir.x, dir.y);  // expected: 0.60 0.80

    int score = 100;
    reset(score);
    printf("%d\n", score);                // expected: 0

    printf("%d\n", add(2, 3));           // expected: 5

    // TODO 3 — explain here why add() is correct as-is:

    return 0;
}
