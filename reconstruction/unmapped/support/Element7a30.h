// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element7a30, Element7a30::~Element7a30, Element7a30::unk00, Element7a30::unk08: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: only the size is known; its destructor is the callee at 0x15bdb80. The teardown at 0x173bde0 destroys the elements.
struct Element7a30
{
    ~Element7a30();  // declared only

    std::uint64_t unk00;  // 00
    std::uint8_t  unk08[0x168];  // 08
};
static_assert(sizeof(Element7a30) == 0x170, "Element7a30 size");
