// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner14d74d0, Owner14d74d0::Function14d74d0, unk00, unk08, unk0C, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low); partial view, only what the code uses is declared
// other: GUESS(low) STANDIN; placeholder names
// swap: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

class Owner14d74d0
{
public:
    // Exchanges every member of this object with the same member of the other object, except unk10, which is not touched.
    void Function14d74d0(Owner14d74d0& other);  // compared: 0x14d74d0

    void* unk00;           // 00
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint64_t unk10;   // 10: not touched by the swap
    void* unk18;           // 18
    void* unk20;           // 20
    void* unk28;           // 28
    void* unk30;           // 30
    void* unk38;           // 38
    void* unk40;           // 40
};
static_assert(offsetof(Owner14d74d0, unk40) == 0x40, "unk40 sits at 0x40");
