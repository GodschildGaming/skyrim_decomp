// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element12c80, Element12c80::text00, Element12c80::text08, Element12c80::unk10, Element12c80::unk18: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: the two pooled strings are released with each element by the teardown at 0x17439e0.
struct Element12c80
{
    BSFixedString text00;  // 00
    BSFixedString text08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Element12c80) == 0x20, "Element12c80 size");
