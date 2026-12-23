// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names; CrashLogger PDB names; through BSTList.h, community declarations).
// Code origin: the list template of bscore/BSTList (0x6606a0), for another item type.
// Adapted bodies: the compared body, from its twin 0x6606a0 (bscore/BSTList)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGameSound: EXE_RTTI
#pragma once

#include "BSTList.h"

// The sounds that the audio manager keeps for reuse.
class BSGameSound;

// The audio manager destroys this list at offset 0xE8, where its audioCache member is.
// Instantiated in the matching .cpp.
extern template class BSTList<BSGameSound*, BSTListHeapAllocator>;
