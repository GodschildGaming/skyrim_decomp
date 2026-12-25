// Source exposure: mixed (the pinned image listing; community declarations through MemoryManager.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10b990 Obj10b990::Function10b990
// CI hash: 0x10b990 ?Function10b990@Obj10b990@@SAPEAXPEAVMemoryManager@@_K@Z
// Adapted bodies: none.
#include "Obj10b990.h"

// Allocates without an alignment request.
void* Obj10b990::Function10b990(MemoryManager* a_manager, std::uint64_t a_size)
{
    return a_manager->Allocate(a_size, 0, false);
}
