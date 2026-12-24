// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f9000, State13f9000, Block13f9000, primary, secondary, slots, gap, links, tail, last, storage, InitPrimary13f9000, InitSecondary13f9000: GUESS(low)
#pragma once

#include <cstring>

struct Block13f9000 {
    char storage[0x5a8];
};

struct State13f9000 {
    char primary[0x59a8];
    Block13f9000 secondary;
    void* slots[4];
    char gap[0xa350 - 0x5f70];
    void* links[4];
    char tail[0xac70 - 0xa370];
    void* last;
};

void InitPrimary13f9000(void* primary);
void InitSecondary13f9000(Block13f9000* block);

void Function13f9000(void*, State13f9000* state);
