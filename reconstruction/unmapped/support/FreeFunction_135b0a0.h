// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x135b0f0 (unmapped/support/FreeFunction_135b0f0); element type and globals from the merged Function_126e7a0.h.
// SPDX-License-Identifier: CC0-1.0
// Function135b0a0, Block135b0a0, Block135b0a0::elements, a_block: GUESS(low)
#pragma once

#include "Function_126e7a0.h"

// Twelve elements in one heap block.
struct Block135b0a0
{
    Function_126e7a0 elements[12];  // 00
};
static_assert(sizeof(Block135b0a0) == 0x120, "Block135b0a0 size");

void Function135b0a0(Block135b0a0* a_block);  // compared: 0x135b0a0
