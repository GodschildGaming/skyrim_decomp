// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c0, Obj10c0::Function10c0, Obj10c0::unk48: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj10c0
{
public:
    // Reports whether the pointer is set.
    int Function10c0() const;

    std::uint8_t unknown00[0x48];  // 00
    void* unk48;  // 48
};
static_assert(offsetof(Obj10c0, unk48) == 0x48, "Obj10c0::unk48 offset");
