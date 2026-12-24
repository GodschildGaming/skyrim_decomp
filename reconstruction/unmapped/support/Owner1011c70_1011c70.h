// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1011c70, Owner1011c70::GetSize: GUESS(low)
// a_kind, size: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a holder for one static lookup; it has no members of its own.
class Owner1011c70
{
public:
    // Returns a size in the groups 0x80, 0x60, 0x40, 0x20, 0x10 and 8 for the kind values 1 to 0x41 (0x2e and 0x2f
    // excepted) and 0x57; every other kind gives 0.
    static std::uint32_t GetSize(std::int32_t a_kind);
};
