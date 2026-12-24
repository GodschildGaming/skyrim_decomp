// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element79d0, Element79d0::~Element79d0, Element79d0::unk00, Element79d0::object08: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: owns the object at 08; the teardown at 0x173bcb0 releases it through 0x10bd30.
struct Element79d0
{
    ~Element79d0();  // declared only

    std::uint64_t unk00;  // 00
    void*         object08;  // 08
};
static_assert(sizeof(Element79d0) == 0x10, "Element79d0 size");
