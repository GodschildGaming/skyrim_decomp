// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x253f40.
// SPDX-License-Identifier: CC0-1.0
// Obj315eb0, Obj315eb0::Function315eb0, unk00, unk04: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

// Two 32-bit words that are stored in the other byte order in a file.
class Obj315eb0
{
public:
    void Function315eb0();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Obj315eb0) == 0x8, "Obj315eb0 size");
