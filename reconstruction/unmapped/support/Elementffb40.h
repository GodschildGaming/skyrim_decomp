// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementffb40, Elementffb40::~Elementffb40, Elementffb40::unk00, Elementffb40::object08: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: holds a counted reference to an object; the teardown at 0x17c10f0 gives it back.
struct Elementffb40
{
    ~Elementffb40();  // declared only

    std::uint64_t unk00;  // 00
    void*         object08;  // 08
};
static_assert(sizeof(Elementffb40) == 0x10, "Elementffb40 size");
