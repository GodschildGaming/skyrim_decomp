// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1353a50, State_1353a50, Section_1353a50, data, prefix, section, first, middle, second, tail, finalValue, allocate_1353a50, initialize_1353a50, setup_1353a50: GUESS(low)
#pragma once

#include <cstring>

struct Section_1353a50 {
    unsigned char data[0x5a8];
};

struct State_1353a50 {
    unsigned char prefix[0x59a8];
    Section_1353a50 section;
    unsigned long long first[4];
    unsigned char middle[0x43e0];
    unsigned long long second[4];
    unsigned char tail[0x900];
    unsigned long long finalValue;
};

static_assert(sizeof(State_1353a50) == 0xac78, "State allocation size");

extern "C" {
    extern State_1353a50* (*allocate_1353a50)(std::size_t);
    void initialize_1353a50(State_1353a50*);
    void setup_1353a50(Section_1353a50*);
}

extern "C" State_1353a50* Function1353a50();
