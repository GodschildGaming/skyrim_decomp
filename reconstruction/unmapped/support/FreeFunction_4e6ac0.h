// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer_4e6ac0, data, capacity, Count_4e6ac0, size, List_4e6ac0, buffer, count, copyFirst_4e6ac0, copySecond_4e6ac0, Function4e6ac0, first, second, a, b, c, d, e, f, source, Kind: GUESS(low)
#pragma once

struct Buffer_4e6ac0 {
    void* data;
    unsigned long long capacity;
    Buffer_4e6ac0();
    ~Buffer_4e6ac0();
};

struct Count_4e6ac0 {
    unsigned long long size;
    Count_4e6ac0();
    ~Count_4e6ac0();
};

template <int Kind>
struct List_4e6ac0 {
    Buffer_4e6ac0 buffer;
    Count_4e6ac0 count;
};

void copyFirst_4e6ac0(const List_4e6ac0<1>*, List_4e6ac0<1>*);
void copySecond_4e6ac0(const List_4e6ac0<2>*, List_4e6ac0<2>*);

struct Function4e6ac0 {
    List_4e6ac0<1> first;
    List_4e6ac0<2> second;
    unsigned a, b, c, d, e, f;

    Function4e6ac0(const Function4e6ac0& source);
};
