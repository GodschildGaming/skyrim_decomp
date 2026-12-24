// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0xfcc500 (unmapped/support/FreeFunction_fcc500); the heap comes from the merged bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner1029420, Owner1029420::~Owner1029420, Owner1029420::block: GUESS(low); the owner is not identified
#pragma once

#include "../../bscore/MemoryManager.h"

// Owns one block of the game heap that was requested with an alignment.
struct Owner1029420
{
    ~Owner1029420();  // compared: 0x1029420

    void* block;  // 00
};
static_assert(sizeof(Owner1029420) == 0x8, "Owner1029420 size");
