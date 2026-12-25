// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Turn_ef8e30::Intermediate.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xef8e30 Turn_ef8e30::Intermediate
// CI hash: 0xef8e30 ?Intermediate@Turn_ef8e30@@SA?AU1@AEBU1@00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_8_f2.cpp:198
// Adapted bodies: Turn_ef8e30::Intermediate.
#include "Turn_ef8e30.h"

// The average of the two neighbour differences, turned back a quarter.
Turn_ef8e30 Turn_ef8e30::Intermediate(const Turn_ef8e30& a_previous, const Turn_ef8e30& a_current, const Turn_ef8e30& a_next)
{
    const Turn_ef8e30 inverse = UnitInverse(a_current);
    const Turn_ef8e30 middle = Exp(Scaled(-0.25f, Log(inverse * a_previous) + Log(inverse * a_next)));
    return a_current * middle;
}
