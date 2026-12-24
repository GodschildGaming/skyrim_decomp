// Source exposure: mixed (the pinned image listing; through BSTSmallArray_cd27f0.h, CommonLibSSE-NG declarations and one adapted accessor).
// Code origin: adapted from the merged twin 0x5523f0 (unmapped/support/FreeFunction_5523f0); the merged small array type replaces the structure the twin declares for itself.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function36de40, a_array, a_out: GUESS(low)
// BSTSmallArray, BSTSmallArrayHeapAllocator::GetData, size: from bscore/BSTSmallArray_cd27f0.h, labelled there
#pragma once

#include "../../bscore/BSTSmallArray_cd27f0.h"

// The array keeps 0x400 bytes of elements inline; what the elements are is not known.
void** Function36de40(BSTSmallArray<0x400>* a_array, void** a_out);  // compared: 0x36de40
