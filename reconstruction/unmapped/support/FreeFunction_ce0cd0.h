// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayAlloc_ce0cd0: CRASHLOGGER_PDB(59818@2026.10.24); ArrayAllocate there, spelled as in the merged BSTArrayResizeConstruct.h
// kMinCapacityce0cd0, self, cap, elemSize, capacity: GUESS(low)
// BSTArrayHeap, MemoryManager: declared and labelled in the included merged headers
// Adapted bodies: none

#pragma once

#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// The smallest number of elements that an array makes room for.
constexpr std::uint32_t kMinCapacityce0cd0 = 4;

extern "C" bool __cdecl ArrayAlloc_ce0cd0(BSTArrayHeap* self, std::uint32_t cap, std::uint32_t elemSize);  // compared: 0xce0cd0
