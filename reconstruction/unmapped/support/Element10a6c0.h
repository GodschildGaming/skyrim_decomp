// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element10a6c0, Element10a6c0::text00: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: one pooled string, released with each element by the teardown at 0x17c7360.
struct Element10a6c0
{
    BSFixedString text00;  // 00
};
static_assert(sizeof(Element10a6c0) == 0x8, "Element10a6c0 size");
