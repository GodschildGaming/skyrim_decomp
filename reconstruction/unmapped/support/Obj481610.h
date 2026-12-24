// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x451070.
// SPDX-License-Identifier: CC0-1.0
// Obj481610, Obj481610::Function481610, unk00, unk80, Handle481610, value: GUESS(low) STANDIN; the owner is not identified, guess: the value is a reference handle
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a value type with its own copy constructor, since the caller supplies the storage for the result.
struct Handle481610
{
    Handle481610(const Handle481610& a_other) :
        value(a_other.value)
    {
    }

    std::uint32_t value;  // 00
};

class Obj481610
{
public:
    Handle481610 Function481610() const;

    std::uint8_t unk00[0x80];  // 00
    Handle481610 unk80;        // 80
};
static_assert(offsetof(Obj481610, unk80) == 0x80, "unk80 offset");
