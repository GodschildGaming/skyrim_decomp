// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1021860 Obj_1021860::Reset
// Adapted bodies: none
#include "FreeFunction_1021860.h"

// Clears all fields of Obj_1021860 and releases its owned element and aligned buffer if present.
void Obj_1021860::Reset()
{
    field00 = 0;
    field08 = 0;
    if (elemPtr != nullptr) {
        delete elemPtr;
        elemPtr = nullptr;
    }
    if (void* buf = alignedBuf) {
        GetMemoryManager_1021860()->Deallocate(buf, true);
        alignedBuf = nullptr;
    }
    std::memset(&field10, 0, sizeof(std::uint64_t) * 7);
}
