// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4c71e0 FindOrAppend4c71e0
// CI hash: 0x4c71e0 ?FindOrAppend4c71e0@@YAIPEAUList3ea580@@PEBQEAX@Z
// kNotFound, found: GUESS(low)
// Adapted bodies: none.
#include "FreeFunction_4c71e0.h"

// Gives the index of a pointer in the list, and adds the pointer first if it is not there.
unsigned FindOrAppend4c71e0(List3ea580* a_list, void* const* a_item)
{
    constexpr unsigned kNotFound = ~0u;

    unsigned found = Find3ea580(a_list, a_item);
    if (found == kNotFound) {
        found = Append4c7950(a_list, a_item);
    }
    return found;
}
