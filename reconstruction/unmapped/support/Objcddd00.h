// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcddd00, Functioncddd00, a_index, unk00, unk18: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objcddd00
{
public:
    void* Functioncddd00(std::int32_t a_index) const;

    std::uint8_t unk00[0x18];  // 00
    void*        unk18[1];     // 18, the first entry; the number of entries is not known
};
