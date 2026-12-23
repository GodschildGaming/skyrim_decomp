// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item1612ac0, List1612ac0, Hooks1612ac0, unknown, detach, hooks, first, last, Function1612ac0: GUESS(low)
#pragma once

#include <cstring>

struct Item1612ac0 {
    virtual ~Item1612ac0();
};

struct List1612ac0;
struct Hooks1612ac0 {
    void* unknown[13];
    void (*detach)(List1612ac0*, Item1612ac0*);
};

struct List1612ac0 {
    Hooks1612ac0* hooks;
    char unknown[80];
    Item1612ac0** first;
    Item1612ac0** last;
};

void Function1612ac0(List1612ac0* list, int index);
