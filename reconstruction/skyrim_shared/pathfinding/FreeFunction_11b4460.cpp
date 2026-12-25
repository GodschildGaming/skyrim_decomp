// Source exposure: mixed (the pinned image listing; community declarations; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x11b4460 ?Function11b4460@@YAPEAXI@Z
// 0x11b4460 Function11b4460
// Adapted bodies: none
#include "FreeFunction_11b4460.h"

namespace
{
constexpr std::uint32_t kPathingContext = 0x49;
}

// Takes a block of the given size from the general heap, under memory context 0x49.
void* Function11b4460(std::uint32_t a_size)
{
    AutoMemContext context(kPathingContext);
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
