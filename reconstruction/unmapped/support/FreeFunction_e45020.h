// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione45020, Resourcee45020, referencese45020, Allocatore45020, Dispatche45020, unknowne45020, releasee45020, tablee45020, Recorde45020, firste45020, seconde45020, thirde45020, resourcee45020, Destroye45020, g_allocatore45020: GUESS(low)
#pragma once

#include <cstdint>

struct Resourcee45020 {
    unsigned referencese45020;
};

struct Allocatore45020;
struct Dispatche45020 {
    void (*unknowne45020[12])();
    void (*releasee45020)(Allocatore45020*, Resourcee45020*);
};
struct Allocatore45020 {
    Dispatche45020* tablee45020;
};
struct Recorde45020 {
    void* firste45020;
    void* seconde45020;
    void* thirde45020;
    Resourcee45020* resourcee45020;
};

extern "C" void Destroye45020(Resourcee45020*);
extern "C" Allocatore45020* g_allocatore45020;

Recorde45020* Functione45020(Recorde45020* record, void* first, void* second, void* third, Resourcee45020* next);
