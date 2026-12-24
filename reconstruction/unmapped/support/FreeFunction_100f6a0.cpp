// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x100f660 (unmapped/support/FreeFunction_100f660), whose type and globals are used.
// SPDX-License-Identifier: CC0-1.0
// 0x100f6a0 Function100f6a0
// CI hash: 0x100f6a0 ?Function100f6a0@@YAXPEAXIPEBUResourceWrapper100f660@@@Z
// Adapted bodies: the compared body, from its twin 0x100f660 (unmapped/support/FreeFunction_100f660)
#include "FreeFunction_100f6a0.h"

// Stores the wrapper's handle, or null without a wrapper, in the slot and marks the slot changed when the value is new.
void Function100f6a0(void*, std::uint32_t a_slot, const ResourceWrapper100f660* a_wrapper)
{
    void* handle = a_wrapper ? a_wrapper->handle : nullptr;
    if (gSlotTable100f660[a_slot] != handle) {
        gSlotTable100f660[a_slot] = handle;
        gDirtyMask100f660 |= (1u << a_slot);
    }
}
