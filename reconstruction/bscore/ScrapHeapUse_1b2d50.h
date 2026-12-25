// Source exposure: mixed (the pinned image listing; community declarations; Address Library names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, GetThreadScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged manager header has no GetThreadScrapHeap, and the merged header that has it declares a ScrapHeap without the member called here
// ScrapHeapUse_1b2d50, SetUpOnce, a_state, a_unk, g_memoryManager, g_memoryManagerState: GUESS(low)
#pragma once

#include "ScrapHeap_cdfe10.h"

#include <cstdint>

class MemoryManager
{
public:
    void SetUpOnce(std::uint32_t* a_state);              // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;  // 0x369a810
extern std::uint32_t g_memoryManagerState;   // 0x369ac98

// guess: a scope that counts as one user of the thread's scrap heap. The function is reached as the
// clean-up of a local object and does not read the object.
class ScrapHeapUse_1b2d50
{
public:
    ~ScrapHeapUse_1b2d50();  // compared: 0x1b2d50
};
