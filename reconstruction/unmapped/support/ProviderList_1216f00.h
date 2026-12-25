// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ProviderList_1216f00::Remove, ProviderList_1216f00, ProviderEntry_1216f00, ProviderSize_1216f00, Destroy_1216f00: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_item, local, heapItems, inlineItems, value, count, key, provider, Items, Clear, a_index, a_count, item, left: GUESS(low); removes a run of entries from an array that keeps its first entries inside itself
#pragma once

#include <cstdint>

#include "bsscript/Actor_a01990.h"
#include "bscore/Unlockce0980.h"

// A name and what it stands for.
struct ProviderEntry_1216f00
{
    BSFixedString key;       // 00
    void*         provider;  // 08
};

// The number of entries in use.
struct ProviderSize_1216f00
{
    std::uint32_t value;  // 00
};

// Destroys a run of entries.
inline void Destroy_1216f00(ProviderEntry_1216f00* a_item, std::uint32_t a_count)
{
    if (a_count != 0) {
        std::uint64_t left = a_count;
        do {
            a_item->~ProviderEntry_1216f00();
            ++a_item;
        } while (--left != 0);
    }
}

// An array with room for eleven entries of its own.
struct ProviderList_1216f00
{
    void Remove(std::uint32_t a_index, std::uint32_t a_count);

    ProviderEntry_1216f00* Items() { return local < 0 ? reinterpret_cast<ProviderEntry_1216f00*>(inlineItems) : static_cast<ProviderEntry_1216f00*>(heapItems); }

    // Destroys every entry.
    void Clear()
    {
        if (Items()) {
            Destroy_1216f00(Items(), count.value);
            count.value = 0;
        }
    }

    std::int32_t local;  // 00; negative while the entries are inside
    union
    {
        void*         heapItems;        // 08
        std::uint64_t inlineItems[22];  // 08
    };
    ProviderSize_1216f00 count;  // B8
};
