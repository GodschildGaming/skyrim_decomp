// Source exposure: mixed (the pinned image listing; through BSTArray.h and BSTSmartPointer.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged twin 0x79abe0 (unmapped/support/FreeFunction_79abe0); the merged array storage and smart pointer types replace the structures the twin declares for itself.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function11c6f70, a_array, a_first, a_count, element, remaining: GUESS(low)
// BSScrapArrayAllocator, BSScrapArrayAllocator::data: from bscore/BSTArray.h, labelled there
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer.h"

// The array holds counted references; what they refer to is not known.
void Function11c6f70(BSScrapArrayAllocator* a_array, std::uint32_t a_first, std::uint32_t a_count);  // compared: 0x11c6f70
