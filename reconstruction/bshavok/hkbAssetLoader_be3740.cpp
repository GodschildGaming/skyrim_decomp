// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same statements as the matched 0x202480 (unmapped/support/FreeFunction_202480).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbe3740 hkbAssetLoader::~hkbAssetLoader
// CI hash: 0xbe3740 ??1hkbAssetLoader@@UEAA@XZ
// Adapted bodies: none.
#include "hkbAssetLoader_be3740.h"

#include "hkContainerHeapAllocator.h"

namespace
{
    constexpr std::uint32_t kCapacityMask = 0x3FFFFFFF;
    constexpr std::uint32_t kDontFree = 0x80000000;

    // Gives the storage of a_capacity elements back.
    // noexcept: the target's exception data has a terminate state covering this call.
    inline void FreeElements(hkMemoryAllocator& a_allocator, void** a_elements, int a_capacity) noexcept
    {
        a_allocator.BufFree(a_elements, static_cast<int>(a_capacity * sizeof(void*)));
    }
}

// Empties the array and frees the storage it owns.
hkbAssetLoader::~hkbAssetLoader()
{
    size = 0;
    if ((capacityAndFlags & kDontFree) == 0) {
        FreeElements(hkContainerHeapAllocator::getAllocator(), elements, capacityAndFlags & kCapacityMask);
    }
    elements = nullptr;
    capacityAndFlags = kDontFree;
}
