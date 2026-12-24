// Source exposure: mixed (the pinned image listing; through BSTArray.h, CommonLibSSE-NG declarations).
// Code origin: written after the merged unit of 0x665fc0 (unmapped/leaves/Unk665fc0_665fc0); the value tested is the element count of a global array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function597990, gArray3210ed0, Element597990: GUESS(low) STANDIN; the owner is unknown
// gArray3210ed0 as an engine array: guess, because the initializer 0x91ce0 prepares the block and the count with one call each, and 0x17916d0 destroys 48-byte elements and frees the block.
#pragma once

#include "../../bscore/BSTArray.h"

// Only the element size (48 bytes) is known, so the type is not defined.
struct Element597990;

extern BSTArray<Element597990> gArray3210ed0;  // 0x3210ed0

bool Function597990();  // compared: 0x597990
