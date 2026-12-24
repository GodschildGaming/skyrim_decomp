// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Part1212d30, Object1212d30, List1212d30, ReleaseTail1212d30, ReleaseCore1212d30, FreeObject1212d30, FreeStorage1212d30, Function1212d30, storage, references, unknown, core, tail, objects, capacity, count: GUESS(low)
#pragma once

#include <intrin.h>

struct Part1212d30 {
    unsigned char storage[0x2b8];
};

struct Object1212d30 {
    long references;
    unsigned unknown;
    Part1212d30 core;
    unsigned char tail[0x38];
};

struct List1212d30 {
    Object1212d30** objects;
    unsigned long long capacity;
    unsigned count;
};

extern "C" void ReleaseTail1212d30(void*);
extern "C" void ReleaseCore1212d30(Part1212d30*);
extern "C" void FreeObject1212d30(Object1212d30*, unsigned long long);
extern "C" void FreeStorage1212d30(List1212d30*);

void Function1212d30(List1212d30* list, bool freeStorage);
