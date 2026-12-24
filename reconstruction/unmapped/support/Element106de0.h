// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element106de0, Element106de0::unk00: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x930d0); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_930d0.h"

#include <cstdint>

// guess: a plain value of this size; the teardown at 0x17c56a0 frees the storage without visiting the elements.
struct Element106de0
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(Element106de0) == 0x4, "Element106de0 size");
