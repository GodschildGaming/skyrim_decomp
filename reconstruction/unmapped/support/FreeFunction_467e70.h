// Source exposure: mixed (community headers; repo unit BSTArray_3aa130; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array types come from that unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function467e70: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// Appends a 32-bit value to a heap array and returns its index.
std::uint32_t Function467e70(BSTArray<std::uint32_t, BSTArrayHeapAllocator>& array, const std::uint32_t& value);
