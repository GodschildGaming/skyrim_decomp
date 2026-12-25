// Source exposure: mixed (the pinned image listing; the included header bscore/BSSimpleList_3f0740.h, which draws on sibling game-code declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// BSSimpleList, Unk3f0740Item: from bscore/BSSimpleList_3f0740.h, labelled there
// Owner5ebe30, items, current, Callee3eeeb0, a_first, a_second, a_third, a_items: GUESS(low) STANDIN; only what the constructor uses is declared
#pragma once

#include <cstddef>

#include "bscore/BSSimpleList_3f0740.h"

// Not reconstructed here, callee at 0x3eeeb0; guess: empties the list, then fills it from the other three values.
void Callee3eeeb0(void* a_first, void* a_second, BSSimpleList<Unk3f0740Item*>* a_items, void* a_third);

// guess: a list and a place in it. Repository unit 0x5ebe10 may be a constructor of the same class; it declares plain
// pointers, while the constructor here needs the list as a member with a destructor of its own.
class Owner5ebe30
{
public:
    // Starts with an empty list and no place in it, then lets Callee3eeeb0 fill the list from the three arguments.
    Owner5ebe30(void* a_first, void* a_second, void* a_third);  // compared: 0x5ebe30

    BSSimpleList<Unk3f0740Item*> items;     // 00
    BSSimpleList<Unk3f0740Item*>* current;  // 10
};
static_assert(sizeof(BSSimpleList<Unk3f0740Item*>) == 0x10, "BSSimpleList size");
static_assert(offsetof(Owner5ebe30, current) == 0x10, "Owner5ebe30::current offset");
