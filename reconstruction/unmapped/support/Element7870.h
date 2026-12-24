// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element7870, Element7870::~Element7870, Element7870::unk00, Element7870::object08: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: owns the object at 08; the teardown at 0x173b9d0 releases it through 0x10bd30.
struct Element7870
{
    ~Element7870();  // declared only

    std::uint64_t unk00;  // 00
    void*         object08;  // 08
};
static_assert(sizeof(Element7870) == 0x10, "Element7870 size");
