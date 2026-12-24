// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array class is that of BSTArray_930d0.h, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementa7850, Elementa7850::unk00, Elementa7850::unk08, Elementa7850::unk0C: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "BSTArray.h"
#include "BSTArray_930d0.h"
#include "BSTArray_9b310.h"

// guess: the element, as the reader at 0x789380 uses it.
struct Elementa7850
{
    CountedPtr9b310 unk00;  // 00
    float           unk08;  // 08
    bool            unk0C;  // 0C
};
static_assert(sizeof(Elementa7850) == 0x10, "Elementa7850 size");
