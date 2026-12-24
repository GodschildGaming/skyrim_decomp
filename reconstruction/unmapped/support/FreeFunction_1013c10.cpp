// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compared body follows 0x1013be0 (unmapped/support/FreeFunction_1013be0, same change); only the function name differs.
// SPDX-License-Identifier: CC0-1.0
// 0x1013c10 Function1013c10
// CI hash: 0x1013c10 ?Function1013c10@@YAXIPEBUResourceWrapper100f660@@@Z
// Adapted bodies: the compared body, from its twin 0x1013be0 (unmapped/support/FreeFunction_1013be0.cpp).
#include "FreeFunction_1013c10.h"

// guess: puts the wrapped handle, or none, into the slot table and marks the slot as changed when it differs.
void Function1013c10(std::uint32_t a_slot, const ResourceWrapper100f660* a_wrapper)
{
    void* handle = a_wrapper ? a_wrapper->handle : nullptr;
    if (gSlotTable100f660[a_slot] != handle) {
        gSlotTable100f660[a_slot] = handle;
        gDirtyMask100f660 |= (1u << a_slot);
    }
}
