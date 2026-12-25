// Source exposure: mixed (sibling game-code names and body, fo4-private through the merged BSTArray_3aa130.h; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array comes from the merged header of 0x3aa130, the append follows its Add
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the append at the end of Function151c2c0 has the steps of BSTArray::Add in the merged BSTArray_3aa130.h
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x151c2c0 Function151c2c0
// CI hash: 0x151c2c0 ?Function151c2c0@@YAIAEBUNiColor@@@Z
#include "FreeFunction_151c2c0.h"

namespace
{
    constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    using ColorTable = BSTArray<NiColor, BSTArrayHeapAllocator>;

    // The index of the first equal colour, or the not-found value.
    inline std::uint32_t FindIndex(const ColorTable& a_table, const NiColor& a_color)
    {
        std::uint32_t index = kNotFound;
        const std::uint32_t count = a_table.iSize;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (static_cast<const NiColor*>(a_table.pBuffer)[i] == a_color) {
                index = i;
            }
        }
        return index;
    }
}

// Returns the index of a_color in the global table and appends it when it is new; no room gives the not-found value.
std::uint32_t Function151c2c0(const NiColor& a_color)
{
    std::uint32_t index = FindIndex(g_colors33d49e8, a_color);
    if (index == kNotFound) {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(&g_colors33d49e8);
        index = g_colors33d49e8.AddUninitialized(functor, g_colors33d49e8.QAllocSize(), sizeof(NiColor));
        if (index != kNotFound) {
            static_cast<NiColor*>(g_colors33d49e8.pBuffer)[index] = a_color;
        }
    }
    return index;
}
