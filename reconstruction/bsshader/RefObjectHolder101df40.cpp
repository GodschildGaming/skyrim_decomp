// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the public New Vegas and Fallout 3 sibling decompilations through the included header; the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and changed after the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_2_o2.cpp:9
// 0x101df40 RefObjectHolder101df40::ReleaseAll
// CI hash: 0x101df40 ?ReleaseAll@RefObjectHolder101df40@@QEAAXXZ
// Adapted bodies: the way of clearing the members follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the members and their order are Skyrim's.
#include "RefObjectHolder101df40.h"

// Clears every held pointer; an object whose last reference goes away deletes itself.
void RefObjectHolder101df40::ReleaseAll()
{
    object70 = nullptr;
    object00 = nullptr;
    object08 = nullptr;
    object10 = nullptr;
    object18 = nullptr;
    object88 = nullptr;
    object90 = nullptr;
    object80 = nullptr;
    object98 = nullptr;
    objectA0 = nullptr;
    object78 = nullptr;
    objectA8 = nullptr;
    objectB0 = nullptr;
}
