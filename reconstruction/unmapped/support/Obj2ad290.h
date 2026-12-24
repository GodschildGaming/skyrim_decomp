// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2ad290, Obj2ad290::Function2ad290, Obj2ad290::unk28: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj2ad290
{
public:
    // Reports whether flag 10 is set.
    bool Function2ad290() const;

    std::uint8_t unknown00[0x28];  // 00
    std::uint32_t unk28;  // 28
};
static_assert(offsetof(Obj2ad290, unk28) == 0x28, "Obj2ad290::unk28 offset");
