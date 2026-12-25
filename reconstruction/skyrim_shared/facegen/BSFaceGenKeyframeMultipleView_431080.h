// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through bscore/MemoryManager.h; CrashLogger PDB names; through bscore/AutoMemContext.h, Fallout 4 symbol names and a CC0-1.0 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframeMultipleView: EXE_RTTI; declared in the included header
#pragma once

#include "BSFaceGenKeyframeMultipleView_431400.h"

// Value arrays come from the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
