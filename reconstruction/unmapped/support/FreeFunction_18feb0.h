// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pool18feb0, pool18feb0, status18feb0, Initialize18feb0, Allocate18feb0, Slot18feb0, words18feb0, Table18feb0, slots18feb0, unknown18feb0, count18feb0, Function18feb0: GUESS(low)
#pragma once

#include <cstring>

struct Pool18feb0;
extern Pool18feb0 pool18feb0;
extern unsigned status18feb0;
void Initialize18feb0(Pool18feb0*, unsigned*);
void* Allocate18feb0(Pool18feb0*, size_t, unsigned, bool);

struct Slot18feb0 {
    unsigned words18feb0[4];
    static void* operator new[](size_t size)
    {
        if (status18feb0 != 2)
            Initialize18feb0(&pool18feb0, &status18feb0);
        return Allocate18feb0(&pool18feb0, size, 0, false);
    }
};

struct Table18feb0 {
    Slot18feb0* slots18feb0;
    unsigned long long unknown18feb0;
    unsigned count18feb0;
};

void Function18feb0(Table18feb0* table);
