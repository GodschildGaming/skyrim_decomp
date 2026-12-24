// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element1a8f0, Element1a8f0::~Element1a8f0, Element1a8f0::object00: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x930d0); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_930d0.h"

#include <cstdint>

// guess: holds a counted reference to an object; the teardown at 0x1748b10 gives it back.
struct Element1a8f0
{
    ~Element1a8f0();  // declared only

    void* object00;  // 00
};
static_assert(sizeof(Element1a8f0) == 0x8, "Element1a8f0 size");
