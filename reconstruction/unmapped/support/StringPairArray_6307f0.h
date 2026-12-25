// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StringPairArray_6307f0::SetSize, StringPairArray_6307f0, StringPair_6307f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ReserveStorage, GrowStorage, ConstructItems, DestructItems, Clear, first, second, data, capacity, size, a_count, a_size, a_start, a_minimum, a_front, a_shift, a_back, a_itemSize, ok, unk: GUESS(low); resizes an array of string pairs
#pragma once

#include <cstdint>

#include "bsscript/Actor_a01990.h"

// Two pooled texts.
struct StringPair_6307f0
{
    BSFixedString first;   // 00
    BSFixedString second;  // 08
};

// The array.
struct StringPairArray_6307f0
{
    bool SetSize(std::uint32_t a_size);

    bool ReserveStorage(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0cd0
    bool GrowStorage(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize);  // callee at 0xce0d50
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x62e660
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);   // callee at 0x62e7f0

    // Destroys every pair.
    void Clear()
    {
        if (data) {
            StringPair_6307f0* item = data;
            if (size != 0) {
                std::uint64_t left = size;
                do {
                    item->~StringPair_6307f0();
                    ++item;
                } while (--left != 0);
            }
            size = 0;
        }
    }

    StringPair_6307f0* data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      size;      // 10
};
