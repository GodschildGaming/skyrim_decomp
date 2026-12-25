// Source exposure: mixed (community method name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeeb210 NiObjectNET::SetExtraDataSize
// Adapted bodies: none
#include "NiObjectNET_eeb210.h"

#include <cstring>

// Resizes the extra-data pointer array under the global write lock, preserving existing entries.
bool NiObjectNET::SetExtraDataSize(std::uint16_t newCapacity)
{
    if (newCapacity == 0) {
        return false;
    }

    ExtraDataWriteGuard guard(gExtraDataLock);

    if (extraDataMax2A == 0) {
        extraDataMax2A = newCapacity;
        extraData20 = static_cast<void**>(AllocExtraDataArray(static_cast<std::size_t>(newCapacity) * sizeof(void*)));
        extraDataSize28 = 0;
    } else {
        extraDataMax2A = newCapacity;
        void** newArray = static_cast<void**>(AllocExtraDataArray(static_cast<std::size_t>(newCapacity) * sizeof(void*)));
        std::memcpy(newArray, extraData20, static_cast<std::size_t>(extraDataSize28) * sizeof(void*));
        FreeExtraDataArray(extraData20);
        extraData20 = newArray;
    }

    return true;
}
