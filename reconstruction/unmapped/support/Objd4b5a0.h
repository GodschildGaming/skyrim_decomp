// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd4b5a0, Objd4b5a0::Functiond4b5a0, Objd4b5a0::unk38: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

class Objd4b5a0
{
public:
    // Reports whether the stored state is one.
    bool Functiond4b5a0() const;

    std::uint8_t unknown00[0x38];  // 00
    std::atomic<std::uint32_t> unk38;  // 38
};
static_assert(offsetof(Objd4b5a0, unk38) == 0x38, "Objd4b5a0::unk38 offset");
