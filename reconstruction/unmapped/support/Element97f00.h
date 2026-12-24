// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element97f00, Element97f00::~Element97f00, Element97f00::unk00, Element97f00::unk08, Element97f00::unk10, Element97f00::unk18, Element97f00::unk20, Element97f00::unk28, Element97f00::unk30, Element97f00::unk38, Element97f00::unk40: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: it starts with a callable stored in place, with the pointer to its implementation at 38. The teardown at 0x1793400 destroys the elements.
struct Element97f00
{
    ~Element97f00();  // declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(Element97f00) == 0x48, "Element97f00 size");
