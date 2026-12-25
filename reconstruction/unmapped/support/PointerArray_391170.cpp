// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointerArray_391170::Erase.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x391170 PointerArray_391170::Erase
// CI hash: 0x391170 ?Erase@PointerArray_391170@@QEAA?AUPointerIterator_391170@@U2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_4_o2.cpp:1212
// Adapted bodies: PointerArray_391170::Erase.
#include "PointerArray_391170.h"

// Moves the later items down by one; an array that ends up empty gives a null place.
PointerIterator_391170 PointerArray_391170::Erase(PointerIterator_391170 a_place)
{
    const std::uint32_t index = IndexOf(a_place);
    RemoveAt(index);
    if (tail.size == 0) {
        return PointerIterator_391170(nullptr);
    }
    return PointerIterator_391170(items + index);
}
