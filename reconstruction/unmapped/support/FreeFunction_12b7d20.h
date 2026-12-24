// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b7d20, Base12b7d20, data, Tail12b7d20, InitializeTail12b7d20, handle, Pair12b7d20, tail, owner, index, mode, first, second, unknown, begin, end: GUESS(low)
#pragma once

struct Base12b7d20 {
    void* data[2];
    Base12b7d20();
    ~Base12b7d20();
};

struct Tail12b7d20;
void InitializeTail12b7d20(Tail12b7d20*);

struct Tail12b7d20 {
    void* handle;
    Tail12b7d20() { InitializeTail12b7d20(this); }
    ~Tail12b7d20();
};

struct Pair12b7d20 : Base12b7d20 {
    Tail12b7d20 tail;
};

struct Function12b7d20 {
    void* owner;
    long long index;
    unsigned mode;
    Pair12b7d20 first;
    Pair12b7d20 second;
    unsigned char unknown[56];
    void* begin;
    void* end;

    Function12b7d20(void* source);
};
