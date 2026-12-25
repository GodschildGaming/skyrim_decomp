// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; sibling source f3_decomp through the included AutoMemContext.h; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10828c0 bhkSerializable::~bhkSerializable
// Adapted bodies: none
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kSerializableMemoryContext, context: GUESS(low)
#include "bhkSerializable_10828c0.h"

#include "bscore/AutoMemContext.h"

// The allocation context the wrapper objects switch to while they free their record.
const std::uint32_t kSerializableMemoryContext = 0x2F;

// Gives the settings record back to the heap it came from: the scrap heap of this thread when the block lies in it, the
// global heap otherwise.
bhkSerializable::~bhkSerializable()
{
    AutoMemContext context(kSerializableMemoryContext);
    if (cinfo) {
        if (GetThreadScrapHeap(&MemoryManager::Instance(), 0)->IsHeapOf(reinterpret_cast<std::uintptr_t>(cinfo))) {
            ThreadScrapHeap::Instance().GetScrapHeap(0)->Deallocate(cinfo);
        } else {
            delete cinfo;
        }
        cinfo = nullptr;
    }
}
