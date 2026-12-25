// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11cd70, SmallStr11cd70, inlineBuf00, heapPtr00, unk08, cap18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SmallStr11cd70 {
    union {
        char inlineBuf00[0x10];
        const char* heapPtr00;
    };
    std::size_t unk10;
    std::size_t cap18;
};
static_assert(offsetof(SmallStr11cd70, cap18) == 0x18, "SmallStr11cd70::cap18 offset");

const char** Function11cd70(const SmallStr11cd70* a_self, const char** a_out);  // compared: 0x11cd70
