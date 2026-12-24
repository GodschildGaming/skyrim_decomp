// Source exposure: mixed (the pinned image listing; further sources as the included header states).
// Code origin: stamped as a twin of 0x1b5890 (unmapped/support/FreeFunction_1b5890, same change), which follows the merged unit for 0x5d06f0 (unmapped/wrappers/BSTArrayResizeConstruct); the array type differs.
// SPDX-License-Identifier: CC0-1.0
// ResizeZeroed772fb0, ClearElements772fb0, a_array, a_size, a_first, a_count: GUESS(low)
// BSTArrayScrap, ArrayAlloc_ce1010, ArrayRealloc_ce10a0: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: the compared body and ClearElements772fb0, from its twin 0x1b5890 (unmapped/support/FreeFunction_1b5890, same change)
#pragma once

#include <cstdint>

#include "../wrappers/BSTArrayResizeTrivial1.h"

// Clears a_count elements of four bytes from number a_first on.
inline void ClearElements772fb0(BSTArrayScrap* a_array, std::uint32_t a_first, std::uint32_t a_count)
{
    std::uint32_t* element = static_cast<std::uint32_t*>(a_array->data) + a_first;
    for (std::uint32_t i = 0; i != a_count; ++i) {
        *element++ = 0;
    }
}

bool ResizeZeroed772fb0(BSTArrayScrap* a_array, std::uint32_t a_size);  // compared: 0x772fb0
