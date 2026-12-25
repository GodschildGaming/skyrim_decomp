// Source exposure: mixed (community headers; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functioned7780, kFreeContexted7780, a_owner, a_memory: GUESS(low)
// MemoryManager, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// guess: the allocation context this free runs under
constexpr std::uint32_t kFreeContexted7780 = 8;

void Functioned7780(void* a_owner, void* a_memory);  // compared: 0xed7780
