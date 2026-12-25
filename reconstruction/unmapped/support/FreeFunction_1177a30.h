// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1177a30, Block_1177a30, a_block: GUESS(low) STANDIN
// Block_1177a30::operator delete: GUESS(low); the call is the memory manager of bscore/MemoryManager.h
#pragma once

#include "bscore/MemoryManager.h"

// An object whose storage comes from the game heap.
struct Block_1177a30
{
    static void operator delete(void* a_block)
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }
};

void Function1177a30(void* a_block);
