// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the accepted neighbour Obj1117b80, which reads the same bytes; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142470000_f_o2.cpp:127
// Obj1117b80, unk01, unk02, unk03, unk04: declared in Obj1117b80.h
// Obj1117ba0, SetWord: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

#include "Obj1117b80.h"

// The same object as in the accepted neighbour, seen from the function that stores the number.
class Obj1117ba0 : public Obj1117b80
{
public:
    void SetWord(std::uint32_t a_value);
};
static_assert(sizeof(Obj1117ba0) == 0x5, "Obj1117ba0 size");
