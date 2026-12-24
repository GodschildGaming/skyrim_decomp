// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione26770, Blocke26770, next, size, data, Poole26770, first, last, remaining, minimum, Heape26770, allocatee26770, heape26770, Operationse26770, slots, operations: GUESS(low)
#pragma once

#include <cstdint>

struct Blocke26770 {
    Blocke26770* next;
    unsigned size;
    unsigned char data[1];
};

struct Poole26770 {
    Blocke26770* first;
    Blocke26770* last;
    unsigned short remaining;
    unsigned short minimum;
};

struct Heape26770;
struct Operationse26770 {
    void (*slots[14])();
    Blocke26770* (*allocatee26770)(Heape26770*, Poole26770*, std::uint64_t, unsigned);
};

struct Heape26770 {
    Operationse26770* operations;
};

extern "C" Heape26770* heape26770;

unsigned char* Functione26770(Poole26770* pool, unsigned size, unsigned expanded);
