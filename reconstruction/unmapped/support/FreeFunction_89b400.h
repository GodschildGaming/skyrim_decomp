// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Assign_89b400, Item_89b400, Unknown_89b400, Release_89b400, references, Pair_89b400, unknown, first, second, reserved, pending, Prepare_89b400, pair, source, Read_89b400, Function89b400: GUESS(low)
#pragma once

#include <intrin.h>

struct Item_89b400 {
    virtual void Unknown_89b400() = 0;
    virtual void Release_89b400() = 0;
    long references;
};

struct Pair_89b400 {
    char unknown[0x10];
    Item_89b400* first;
    Item_89b400* second;
    char reserved[0x30];
    void* pending;
};

void Prepare_89b400(Pair_89b400* pair, void* source);
Item_89b400* Read_89b400(void* source);

void Function89b400(Pair_89b400* pair, void* source);
