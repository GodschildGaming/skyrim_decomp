// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementb4640, Elementb4640::~Elementb4640, Elementb4640::unk00, Elementb4640::unk08: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: only the size is known; the teardown releases a part at 0 and one at 80 through 0x342ac0. The teardown at 0x17a4ca0 destroys the elements.
struct Elementb4640
{
    ~Elementb4640();  // declared only

    std::uint64_t unk00;  // 00
    std::uint8_t  unk08[0xf8];  // 08
};
static_assert(sizeof(Elementb4640) == 0x100, "Elementb4640 size");
