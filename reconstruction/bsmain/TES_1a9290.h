// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES_1a9290: STANDIN EXE_RTTI; the merged TES does not declare this function
// GetNavMeshInfoMap, kNavMeshContext: GUESS(low)
#pragma once

#include <cstddef>

#include "bsmain/TES_1a4170.h"
#include "unmapped/support/NavMeshInfoMap_4c3a50.h"

// guess: the memory context that navigation mesh data is counted under.
constexpr std::uint32_t kNavMeshContext = 0x4D;

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class TES_1a9290 : public TES
{
public:
    NavMeshInfoMap* GetNavMeshInfoMap();  // compared: 0x1a9290
};
