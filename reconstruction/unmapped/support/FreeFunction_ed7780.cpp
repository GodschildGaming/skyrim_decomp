// Source exposure: mixed (community headers; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed7780 Functioned7780
// CI hash: 0xed7780 ?Functioned7780@@YAXPEAX0@Z
// Adapted bodies: the compared body, from its twin 0x245c40 (reconstruction/unmapped/support/FreeFunction_245c40.h)
#include "FreeFunction_ed7780.h"

// Frees a block from the general heap with the thread's allocation context switched for the call; the first argument is not used.
void Functioned7780(void*, void* a_memory)
{
    AutoMemContext context(kFreeContexted7780);
    MemoryManager::Instance().Deallocate(a_memory, false);
}
