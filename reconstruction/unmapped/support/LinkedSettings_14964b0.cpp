// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LinkedSettings_14964b0::operator=.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14964b0 LinkedSettings_14964b0::operator=
// CI hash: 0x14964b0 ??4LinkedSettings_14964b0@@QEAAAEAU0@AEBU0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_b_o2.cpp:288
// Adapted bodies: LinkedSettings_14964b0::operator=.
#include "LinkedSettings_14964b0.h"

// Member by member, in order.
LinkedSettings_14964b0& LinkedSettings_14964b0::operator=(const LinkedSettings_14964b0& a_other)
{
    name.Copy(a_other.name);
    group.Copy(a_other.group);
    value = a_other.value;
    flags = a_other.flags;
    first = a_other.first;
    second = a_other.second;
    extraA = a_other.extraA;
    extraB = a_other.extraB;
    tail.Copy(a_other.tail);
    return *this;
}
