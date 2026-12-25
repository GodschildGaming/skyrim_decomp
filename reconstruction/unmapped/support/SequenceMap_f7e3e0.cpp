// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SequenceMap_f7e3e0::SetValue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf7e3e0 SequenceMap_f7e3e0::SetValue
// CI hash: 0xf7e3e0 ?SetValue@SequenceMap_f7e3e0@@UEAAXPEAUSequenceItem_f7e3e0@@PEBDUHeld_f7e3e0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_c_f4.cpp:9
// Adapted bodies: SequenceMap_f7e3e0::SetValue.
#include "SequenceMap_f7e3e0.h"

// The counted value is passed by value and released on the way out.
void SequenceMap_f7e3e0::SetValue(SequenceItem_f7e3e0* a_item, const char* a_key, Held_f7e3e0 a_value)
{
    if (copyKeys) {
        const std::size_t length = std::strlen(a_key) + 1;
        char* const copy = static_cast<char*>(Unlockeac790::Functioneac790(length));
        a_item->key = copy;
        strcpy_s(copy, length, a_key);
    } else {
        a_item->key = a_key;
    }
    a_item->value = a_value;
}
