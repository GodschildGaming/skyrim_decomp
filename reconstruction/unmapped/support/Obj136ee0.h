// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x533d70 (skyrim_shared/audio/Owner533d70), whose instructions are the same; the types, offsets and callees follow this function's own listing; the empty text comes from EmptyText1b58020.h.
// SPDX-License-Identifier: CC0-1.0
// Obj136ee0, Function136ee0, unk00, text: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "EmptyText1b58020.h"

// A partial view of the class that owns the function.
class Obj136ee0
{
public:
    const char* Function136ee0() const;

    std::uint8_t unk00[0x8];  // 00
    const char*  text;        // 08
};
static_assert(offsetof(Obj136ee0, text) == 0x8, "Obj136ee0::text offset");
