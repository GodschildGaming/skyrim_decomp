// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b9a0 MemoryManager_10b9a0::Function10b9a0
// CI hash: 0x10b9a0 ?Function10b9a0@MemoryManager_10b9a0@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp)
#include "MemoryManager_10b9a0.h"

// Releases a block that was requested without a special alignment.
void MemoryManager_10b9a0::Function10b9a0(void* a_ptr)
{
    Deallocate(a_ptr, false);
}
