// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the executable's run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_7_o2.cpp:1455
// 0xc635d0 ArrayOfTuplesViewc635d0::SetReal
// CI hash: 0xc635d0 ?SetReal@ArrayOfTuplesViewc635d0@@UEAAXHM@Z
// Adapted bodies: SetReal follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ArrayOfTuplesViewc635d0.h"

// Stores a value of this tuple in the array that holds the values of all tuples.
void ArrayOfTuplesViewc635d0::SetReal(std::int32_t a_index, float a_value)
{
    owner->target->SetReal(a_index + base, a_value);
}
