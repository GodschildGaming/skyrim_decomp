// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers; an overlap with the f3_decomp sibling).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp -- Setting::~Setting; independently reconstructed overlap, CC0-1.0.
// Setting, Setting::~Setting: CRASHLOGGER_PDB(59818@2026.10.24); the class is the one of the included merged header
// ReleaseBlock_fc2320, a_block: GUESS(low)
#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/audio/BGSSoundCategory_329c60.h"

// Gives a block back to the engine heap.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseBlock_fc2320(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

static_assert(offsetof(Setting, name) == 0x10, "Setting::name offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");
