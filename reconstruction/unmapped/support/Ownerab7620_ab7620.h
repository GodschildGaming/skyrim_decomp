// Source exposure: mixed (the pinned image listing; declarations from leaves/TableQueries.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab7620, Functionab7620, Calleeab7660, MaskGathererab7620, Unk_00, unk08, unk0c, value, kInitial08, kInitialValue, gatherer, a_gatherer: GUESS(low) STANDIN; only what the code uses is declared
// TableQueries, InvertedMask_ab2590, QueryData, InvertedMaskData: from leaves/TableQueries.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

// An object that gathers the value the query reads afterwards.
class MaskGathererab7620
{
public:
    static constexpr std::uint32_t kInitial08 = 0x1FFFF;
    static constexpr std::uint32_t kInitialValue = 0xFFFFFFFF;

    // Sets the two words to their starting values.
    MaskGathererab7620() : unk08(kInitial08), value(kInitialValue) {}
    virtual void Unk_00();  // 00  // not reconstructed here

    std::uint32_t unk08;  // 08
    std::uint32_t unk0c;  // 0C
    std::uint32_t value;  // 10
};

class Ownerab7620
{
public:
    // Not reconstructed here; guess: visits its contents with a_gatherer.
    void Calleeab7660(MaskGathererab7620& a_gatherer);  // callee at 0xab7660
    // guess: hands a new gatherer to Calleeab7660, then returns what InvertedMask_ab2590 makes of its
    // value.
    std::uint32_t Functionab7620();  // compared: 0xab7620
};
