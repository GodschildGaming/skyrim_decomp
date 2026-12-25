// Source exposure: mixed (the pinned image listing; the included headers bshavok/hkArray.h and bshavok/hkStringPtr_aa7850.h, which name their own sources, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xca28e0 Ownerca28e0::Functionca28e0
// CI hash: 0xca28e0 ?Functionca28e0@Ownerca28e0@@QEAAHPEBD@Z
// Adapted bodies: none.
#include "Ownerca28e0_ca28e0.h"

// Returns the index of the first entry whose key the callee reports as equal to the text, or -1 when there is none.
std::int32_t Ownerca28e0::Functionca28e0(const char* a_text)
{
    for (std::int32_t i = 0; i < entries._size; ++i) {
        if (Calleeaa5930(entries._data[i].GetKey(), a_text) == 0) {
            return i;
        }
    }
    return -1;
}
