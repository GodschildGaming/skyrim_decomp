// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1181d30, Obj1181d30::Function1181d30, Obj1181d30::unk18, Part1181d30, Part1181d30::unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Part1181d30
{
    std::uint8_t unknown00[0x18];  // 00
    void* unk18;  // 18
};
static_assert(offsetof(Part1181d30, unk18) == 0x18, "Part1181d30::unk18 offset");

class Obj1181d30
{
public:
    // Returns a pointer held by the attached part.
    void* Function1181d30() const;

    std::uint8_t unknown00[0x18];  // 00
    Part1181d30* unk18;  // 18
};
static_assert(offsetof(Obj1181d30, unk18) == 0x18, "Obj1181d30::unk18 offset");
