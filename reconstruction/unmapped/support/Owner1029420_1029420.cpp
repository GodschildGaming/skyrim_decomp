// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0xfcc500 (unmapped/support/FreeFunction_fcc500); the heap comes from the merged bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1029420 Owner1029420::~Owner1029420
// CI hash: 0x1029420 ??1Owner1029420@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0xfcc500 (unmapped/support/FreeFunction_fcc500)
#include "Owner1029420_1029420.h"

// Gives the block back to the game heap.
Owner1029420::~Owner1029420()
{
    if (void* held = block) {
        MemoryManager::Instance().Deallocate(held, true);
    }
}
