// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objebb380, Objebb380::IsStateFlagSet, StateBlockebb380, state, unk00, unkBC, unkC0, unkC4, flags, kStateFlagebb380: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// The block the object points to. guess: the same block as JobStateebb350 of the neighbour setter 0xebb350
// (unmapped/leaves/Unkebb350_ebb350.h), whose merged declaration ends before the flags.
struct StateBlockebb380
{
    std::uint8_t unk00[0xBC];  // 00
    std::uint32_t unkBC;       // BC, read by 0xebb370
    std::uint32_t unkC0;       // C0, written by 0xebb350 and read by 0xebb360
    std::uint8_t unkC4[0xC];   // C4
    std::uint32_t flags;       // D0
};
static_assert(offsetof(StateBlockebb380, flags) == 0xD0, "StateBlockebb380::flags offset");

// A partial view of the class that owns the function.
class Objebb380
{
public:
    bool IsStateFlagSet() const;  // compared: 0xebb380

    StateBlockebb380* state;  // 00
};
