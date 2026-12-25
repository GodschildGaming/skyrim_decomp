// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x124570 (reconstruction/unmapped/support/FreeFunction_124570.cpp); checked against the pinned image listing; the element and its guard are those of FreeFunction_124570.h.
// SPDX-License-Identifier: CC0-1.0
// Function124200, a_allocator, allocator, a_first, a_count: GUESS(low)
#pragma once

#include "FreeFunction_124570.h"

// Constructs a_count elements from a_first on and returns the end of the range.
Element124570* Function124200(void*& a_allocator, Element124570* a_first, std::size_t a_count);  // compared: 0x124200
