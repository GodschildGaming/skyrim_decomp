// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_8_f4.cpp:6
// 0x1495340 SwapProperties1495340
// CI hash: 0x1495340 ?SwapProperties1495340@@YAXAEAUNamedProperty1495340@@0@Z
// Adapted bodies: SwapProperties1495340 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1495340.h"

// Exchanges two properties.
void SwapProperties1495340(NamedProperty1495340& a_first, NamedProperty1495340& a_second)
{
    NamedProperty1495340 held(a_second);
    a_second = a_first;
    a_first = held;
}
