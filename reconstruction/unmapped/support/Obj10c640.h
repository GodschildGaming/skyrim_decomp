// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x27bb70 (skyrim_shared/forms/TESObjectANIO), whose instructions are the same; the types, offsets and callees follow this function's own listing; the empty text comes from EmptyText1b58020.h.
// SPDX-License-Identifier: CC0-1.0
// Obj10c640, Function10c640, unk00, text: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "EmptyText1b58020.h"

// A partial view of the class that owns the function.
class Obj10c640
{
public:
    const char* Function10c640() const;

    std::uint8_t unk00[0x18];  // 00
    const char*  text;         // 18
};
static_assert(offsetof(Obj10c640, text) == 0x18, "Obj10c640::text offset");
