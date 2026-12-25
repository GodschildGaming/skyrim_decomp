// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142470000_f_o2.cpp:127
// 0x1117ba0 Obj1117ba0::SetWord
// CI hash: 0x1117ba0 ?SetWord@Obj1117ba0@@QEAAXI@Z
// Adapted bodies: Obj1117ba0::SetWord follows the byte-storing helper of the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Obj1117ba0.h"

// Stores a number as four bytes, the highest one first.
void Obj1117ba0::SetWord(std::uint32_t a_value)
{
    unk01 = static_cast<std::uint8_t>(a_value >> 24);
    unk02 = static_cast<std::uint8_t>(a_value >> 16);
    unk03 = static_cast<std::uint8_t>(a_value >> 8);
    unk04 = static_cast<std::uint8_t>(a_value);
}
