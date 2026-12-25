// Source exposure: mixed (community headers; CrashLogger PDB names through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x637a10 BGSLoadGameBuffer_637a10::Function637a10
// CI hash: 0x637a10 ?Function637a10@BGSLoadGameBuffer_637a10@@QEAAXI@Z
// Adapted bodies: none
#include "BGSLoadGameBuffer_637a10.h"

// Makes room for a_size bytes, keeping the present block when it is large enough, and starts reading at its front.
void BGSLoadGameBuffer_637a10::Function637a10(std::uint32_t a_size)
{
    scrap.EnsureCapacity(a_size);
    unk20 = a_size;
    bufferPosition = 0;
}
