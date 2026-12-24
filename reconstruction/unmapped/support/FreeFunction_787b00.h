// Source exposure: mixed (community headers; the pinned image listing; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function787b00, g_references3245540: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_78be20.h"

// The global list of held references.
extern BSTArray<Element78be20, BSTArrayHeapAllocator> g_references3245540;

// Releases every reference in the global list, keeping its storage.
void Function787b00();  // compared: 0x787b00
