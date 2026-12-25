// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object9f1e30, GetObject_9f1e30, instance, unk00, unk08, unk0C: GUESS(low) STANDIN; the class is unknown
#pragma once

#include <cstdint>

struct Object9f1e30
{
    Object9f1e30() : unk00(nullptr), unk08(0), unk0C(0) {}
    ~Object9f1e30();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// Returns the one object of its kind.
Object9f1e30* GetObject_9f1e30();  // compared: 0x9f1e30
