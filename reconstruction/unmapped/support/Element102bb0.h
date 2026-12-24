// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element102bb0, Element102bb0::~Element102bb0, Element102bb0::unk00, Element102bb0::unk08, Element102bb0::unk10: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: only the size is known; itself an array, released through 0x222980. The teardown at 0x17c2d90 destroys the elements.
struct Element102bb0
{
    ~Element102bb0();  // declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Element102bb0) == 0x18, "Element102bb0 size");
