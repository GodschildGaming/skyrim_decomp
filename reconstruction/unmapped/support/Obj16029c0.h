// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj16029c0, Function16029c0, unk00, unk90: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj16029c0
{
public:
    std::int32_t Function16029c0() const;

    std::uint8_t unk00[0x90];  // 00
    std::int32_t unk90;        // 90
};
static_assert(offsetof(Obj16029c0, unk90) == 0x90, "unk90 offset");
