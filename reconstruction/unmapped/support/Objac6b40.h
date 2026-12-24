// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objac6b40, Functionac6b40, unk00, unkC8: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Objac6b40
{
public:
    std::uint32_t Functionac6b40() const;

    std::uint8_t unk00[0xC8];  // 00
    std::uint8_t unkC8;        // C8
};
static_assert(offsetof(Objac6b40, unkC8) == 0xC8, "unkC8 offset");
