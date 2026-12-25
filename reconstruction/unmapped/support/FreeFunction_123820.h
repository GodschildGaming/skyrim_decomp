// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the function is the destructor of BSTArray in the merged bscore/BSTArray_585690.h, written out for one array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function123820, from BSTArray::~BSTArray in the merged bscore/BSTArray_585690.h
// Function123820, g_array369ade8: GUESS(low)
// BSTArray: from bscore/BSTArray_585690.h, labelled there; VectorElement11cb40: from std/VectorElement11cb40.h, labelled there
#pragma once

#include "../../bscore/BSTArray_585690.h"
#include "../../std/VectorElement11cb40.h"

static_assert(sizeof(BSTArray<VectorElement11cb40>) == 0x18, "BSTArray size");

// The same array that the merged unmapped/support/FreeFunction_123930.h describes as g_array_123930.
extern BSTArray<VectorElement11cb40> g_array369ade8;

// noexcept: the exception data of the function carries the noexcept flag
void Function123820() noexcept;
