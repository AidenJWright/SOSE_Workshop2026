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

// Part C — reordered largest-to-smallest: sizeof drops from 32 to 16
// double(8) + int(4) + char(1) + bool(1) + bool(1) + 1 pad = 16
struct Wasteful {
    double value;
    int    count;
    char   tag;
    bool   active;
    bool   visible;
};
