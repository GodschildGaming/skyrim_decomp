// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc90200, unk00, unk02: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Objc90200
{
public:
    Objc90200();  // compared: 0xc90200

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};
static_assert(offsetof(Objc90200, unk02) == 0x02, "Objc90200::unk02 offset");
