// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, through the included header).
// Code origin: adapted from the merged twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x18c860 (reconstruction/gamebryo/nimain/Owner18c860.cpp)
// MemoryManager_10b9a0, Function10b9a0, a_ptr: GUESS(low) STANDIN; the owner is inferred from the callee, which takes the same object
// MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the included header
#pragma once

#include "MemoryManager.h"

// A view of MemoryManager: the merged class lacks this forwarder.
class MemoryManager_10b9a0 : public MemoryManager
{
public:
    void Function10b9a0(void* a_ptr);  // compared: 0x10b9a0; calls Deallocate at 0xcde6a0
};
