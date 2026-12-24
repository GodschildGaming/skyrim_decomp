// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementb4690, Elementb4690::~Elementb4690, Elementb4690::unk00, Elementb4690::unk08, Elementb4690::unk10, Elementb4690::unk18, Elementb4690::unk20, Elementb4690::unk28: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: only the size is known; the teardown releases a member at 0 and one at 10 through 0x10d6a0. The teardown at 0x17a4d30 destroys the elements.
struct Elementb4690
{
    ~Elementb4690();  // declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Elementb4690) == 0x30, "Elementb4690 size");
