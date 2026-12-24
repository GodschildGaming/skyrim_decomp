// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce4a30, Objce4a30::Functionce4a30, Objce4a30::refCount: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Objce4a30
{
public:
    // Drops one reference.
    void Functionce4a30();

    std::uint8_t unknown00[0x8];  // 00
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(offsetof(Objce4a30, refCount) == 0x8, "Objce4a30::refCount offset");
