// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab05b0 (unmapped/support/Objab05b0); the object is copied as a whole from one of its own type, not from a member of another.
// SPDX-License-Identifier: CC0-1.0
// Obja7c000, Obja7c000::Functiona7c000, unk00, unk08, a_other: GUESS(low) STANDIN; the owner is unknown, and that this is an assignment and not a copy constructor is a guess; guess: a pointer and a flag byte, which the neighbours 0xa7bfd0 and 0xa7bfe0 store at the same offsets
#pragma once

#include <cstdint>

class Obja7c000
{
public:
    Obja7c000& Functiona7c000(const Obja7c000& a_other);  // compared: 0xa7c000

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Obja7c000) == 0x10, "Obja7c000 size");
