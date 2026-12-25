// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StringPointerMap_eea2c0::SetValue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeea2c0 StringPointerMap_eea2c0::SetValue
// CI hash: 0xeea2c0 ?SetValue@StringPointerMap_eea2c0@@UEAAXPEAUStringMapNode_eea2c0@@PEBDG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_o2.cpp:545
// Adapted bodies: StringPointerMap_eea2c0::SetValue.
// CrashLogger lists 0xeea2c0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "StringPointerMap_eea2c0.h"

#include <cstring>

// Fills in an entry; the key is copied when the map owns its keys.
void StringPointerMap_eea2c0::SetValue(StringMapNode_eea2c0* a_node, const char* a_key, std::uint16_t a_value)
{
    if (copiesKeys) {
        const std::size_t bytes = std::strlen(a_key) + 1;
        char* const copy = static_cast<char*>(AllocateText_eea2c0(bytes));
        a_node->key = copy;
        strcpy_s(copy, bytes, a_key);
    } else {
        a_node->key = a_key;
    }
    a_node->value = a_value;
}
