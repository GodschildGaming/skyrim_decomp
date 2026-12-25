// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SmallItemArray_122eff0::SetSize, SmallItemArray_122eff0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ReserveStorage, GrowStorage, Reserve, Grow, ConstructItems, DestructItems, Clear, Items, Capacity, capacity, local, heapItems, inlineItems, size, unk, a_count, a_size, a_start, a_minimum, a_front, a_shift, a_back, a_itemSize, a_inlineBytes, ok: GUESS(low); resizes an array that keeps its first items inside itself
#pragma once

#include <cstdint>

#include "bscore/BSTSmallArray_cd27f0.h"

// An array with room for 4 items of its own.
struct SmallItemArray_122eff0
{
    bool SetSize(std::uint32_t a_size);

    bool ReserveStorage(std::uint32_t a_count, std::uint32_t a_itemSize, std::uint32_t a_inlineBytes);  // callee at 0xce26c0
    bool GrowStorage(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize, std::uint32_t a_inlineBytes);  // callee at 0xce2780
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x122edf0
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);   // callee at 0x122ee40

    bool Reserve(std::uint32_t a_count) { return ReserveStorage(a_count, sizeof(SmallArrayHolder1247d70), sizeof(inlineItems)); }
    bool Grow(std::uint32_t a_minimum) { return GrowStorage(a_minimum, size, 0, 0, sizeof(SmallArrayHolder1247d70), sizeof(inlineItems)); }

    SmallArrayHolder1247d70* Items() { return local < 0 ? reinterpret_cast<SmallArrayHolder1247d70*>(inlineItems) : static_cast<SmallArrayHolder1247d70*>(heapItems); }
    std::uint32_t Capacity() const { return local & 0x7FFFFFFF; }

    // Destroys every item.
    void Clear()
    {
        if (Items()) {
            const std::uint32_t used = size;
            SmallArrayHolder1247d70* item = Items();
            if (used != 0) {
                std::uint64_t left = used;
                do {
                    item->~SmallArrayHolder1247d70();
                    ++item;
                } while (--left != 0);
            }
            size = 0;
        }
    }

    std::int32_t local;  // 00; negative while the items are inside
    union
    {
        void*         heapItems;                              // 08
        std::uint64_t inlineItems[4 * sizeof(SmallArrayHolder1247d70) / 8];  // 08
    };
    std::uint32_t size;  // 2A8
};
