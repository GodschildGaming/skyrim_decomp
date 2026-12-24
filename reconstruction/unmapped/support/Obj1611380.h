// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1611380, Function1611380, unk00, unk78, unk7C, unk98: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj1611380
{
public:
    void Function1611380();

    std::uint8_t  unk00[0x78];  // 00
    std::uint32_t unk78;        // 78
    std::uint8_t  unk7C[0x1C];  // 7C
    std::uint32_t unk98;        // 98
};
static_assert(offsetof(Obj1611380, unk98) == 0x98, "unk98 offset");
