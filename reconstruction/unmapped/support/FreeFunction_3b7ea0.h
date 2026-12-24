// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_3b7ea0, List_3b7ea0, Owner_3b7ea0, Find_3b7ea0, At_3b7ea0, Compact_3b7ea0, Function3b7ea0, unknown, previous, entries, capacity, length, count, list: GUESS(low)
#pragma once

#include <cstdint>

struct Node_3b7ea0 {
    std::uint8_t unknown[64];
    Node_3b7ea0* previous;
};

struct List_3b7ea0 {
    void* unknown;
    Node_3b7ea0** entries;
    unsigned capacity;
    unsigned length;
    unsigned count;
};

struct Owner_3b7ea0 {
    std::uint8_t unknown[48];
    List_3b7ea0* list;
};

extern "C" unsigned Find_3b7ea0(List_3b7ea0*, Node_3b7ea0*);
extern "C" Node_3b7ea0* At_3b7ea0(List_3b7ea0*, unsigned);
extern "C" void Compact_3b7ea0(List_3b7ea0*);

void Function3b7ea0(Owner_3b7ea0* owner, Node_3b7ea0* node);
