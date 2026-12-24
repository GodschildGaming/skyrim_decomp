// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementa7a80, Elementa7a80::~Elementa7a80, Elementa7a80::unk00, Elementa7a80::unk08, Elementa7a80::unk10: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: only the size is known; its destructor is the callee at 0x78b870. The teardown at 0x179d500 destroys the elements.
struct Elementa7a80
{
    ~Elementa7a80();  // declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Elementa7a80) == 0x18, "Elementa7a80 size");
