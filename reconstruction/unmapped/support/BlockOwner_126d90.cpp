// Source exposure: mixed (the pinned image listing; community declarations through the merged header MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x126d90 BlockOwner_126d90::~BlockOwner_126d90
// 0x127030 DeleteBlockOwner127030
// CI hash: 0x126d90 ??1BlockOwner_126d90@@QEAA@XZ
// CI hash: 0x127030 ?DeleteBlockOwner127030@@YAPEAVBlockOwner_126d90@@PEAV1@@Z
// Adapted bodies: none.
#include "BlockOwner_126d90.h"

#include <new>

// Releases the heap block; the member at 10 is destroyed after it.
BlockOwner_126d90::~BlockOwner_126d90()
{
    void* const heapBlock = block;
    MemoryManager::Instance().Deallocate(heapBlock, false);
}

// Destroys and frees the object and returns its address. A null pointer is not expected.
// noexcept: the image ends the program when an exception leaves the destruction (its unwind action is the terminate call)
BlockOwner_126d90* DeleteBlockOwner127030(BlockOwner_126d90* a_owner) noexcept
{
    a_owner->~BlockOwner_126d90();
    ::operator delete(a_owner, sizeof(BlockOwner_126d90));
    return a_owner;
}
