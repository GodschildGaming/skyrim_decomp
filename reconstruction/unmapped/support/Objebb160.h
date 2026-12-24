// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0x11f3c40 (unmapped/support/Obj11f3c40); the classes, the offset differ.
// SPDX-License-Identifier: CC0-1.0
// Objebb160, Objebb160::Functionebb160, data, Dataebb160, unk00, unkCC: GUESS(low) STANDIN; the owner is unknown; guess: a count, the neighbour 0xebb130 stores a number of at most 32 there and 0xebb190 returns it
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: only the value that the function reads is known.
struct Dataebb160
{
    std::uint8_t unk00[0xCC];  // 00
    std::uint32_t unkCC;  // CC
};
static_assert(offsetof(Dataebb160, unkCC) == 0xCC, "Dataebb160::unkCC offset");

class Objebb160
{
public:
    bool Functionebb160() const;  // compared: 0xebb160

    Dataebb160* data;  // 00
};
