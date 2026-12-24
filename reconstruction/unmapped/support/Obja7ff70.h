// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the class layout and body follow the twin 0xa7b230 (reconstruction/unmapped/support/Obja7b230.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7ff70, unk00, unk04, unk05: GUESS(low) STANDIN; the class is not identified, only what the constructor stores
#pragma once

#include <cstdint>

class Obja7ff70
{
public:
    Obja7ff70();  // compared: 0xa7ff70

    std::uint32_t unk00;  // 00
    bool unk04;           // 04
    bool unk05;           // 05
};
static_assert(sizeof(Obja7ff70) == 0x8, "Obja7ff70 size");
