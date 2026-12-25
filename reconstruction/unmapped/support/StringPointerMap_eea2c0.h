// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StringPointerMap_eea2c0::SetValue, StringPointerMap_eea2c0, StringMapNode_eea2c0, AllocateText_eea2c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, Unk01, Unk02, next, key, value, unk08, copiesKeys, a_node, a_key, a_value, a_bytes: GUESS(low); a map from texts to small numbers
#pragma once

#include <cstddef>
#include <cstdint>


// An entry of the map.
struct StringMapNode_eea2c0
{
    StringMapNode_eea2c0* next;   // 00
    const char*           key;    // 08
    std::uint16_t         value;  // 10
};

void* AllocateText_eea2c0(std::size_t a_bytes);  // callee at 0xeac790

// Partial view of StringPointerMap_eea2c0: the flag that tells who owns the keys.
class StringPointerMap_eea2c0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void SetValue(StringMapNode_eea2c0* a_node, const char* a_key, std::uint16_t a_value);  // 03

    std::uint64_t unk08[3];    // 08
    bool          copiesKeys;  // 20
};
