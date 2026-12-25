// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TextArray_ee9f80::SetAt, TextArray_ee9f80, PooledText_ee9f80, PooledText_ee9f80::Assign: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// table, text, texts, capacity, size, usedSize, a_index, a_text, a_other: GUESS(low); an array of pooled texts that counts the ones that are not empty
#pragma once

#include <cstdint>


// A pooled text; equal texts share one address.
struct PooledText_ee9f80
{
    PooledText_ee9f80(const char* a_text);                // callee at 0xeb0f90
    ~PooledText_ee9f80();                                 // callee at 0xeb1100
    void Assign(const PooledText_ee9f80& a_other);        // callee at 0xeb11e0
    bool operator==(const PooledText_ee9f80& a_other) const { return text == a_other.text; }
    bool operator!=(const PooledText_ee9f80& a_other) const { return text != a_other.text; }

    const char* text;  // 00
};

// The array.
struct TextArray_ee9f80
{
    void SetAt(std::uint32_t a_index, const PooledText_ee9f80& a_text);

    void*              table;     // 00
    PooledText_ee9f80* texts;     // 08
    std::uint32_t      capacity;  // 10
    std::uint32_t      size;      // 14
    std::uint32_t      usedSize;  // 18
};
