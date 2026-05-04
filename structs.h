#pragma once
#include <cstddef>  // offsetof

// Part A
struct Player {
    int   health;
    float x;
    float y;
    bool  alive;
};

// Part B — predict sizeof each before running
struct StructA { char a; int  b; char c; };
struct StructB { char a; char c; int  b; };
struct StructC { double d; int i; char c; bool b; };

// Part C — reorder these fields to minimize sizeof
// Current sizeof: 32 bytes. Target: 16 bytes.
struct Wasteful {
    bool   active;
    double value;
    char   tag;
    int    count;
    bool   visible;
};
