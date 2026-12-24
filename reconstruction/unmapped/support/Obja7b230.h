// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7b230, unk00, unk04, unk05: GUESS(low) STANDIN; the class is not identified, only what the constructor stores
#pragma once

#include <cstdint>

class Obja7b230
{
public:
    Obja7b230();  // compared: 0xa7b230

    std::uint32_t unk00;  // 00
    bool unk04;           // 04
    bool unk05;           // 05
};
static_assert(sizeof(Obja7b230) == 0x8, "Obja7b230 size");
