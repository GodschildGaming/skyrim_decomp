// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element8a970, Element8a970::~Element8a970, Element8a970::unk00, Element8a970::unk08, Element8a970::unk10, Element8a970::unk18, Element8a970::object20: GUESS(low)
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// guess: holds a counted reference to an object; the teardown at 0x178e130 gives it back.
struct Element8a970
{
    ~Element8a970();  // declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void*         object20;  // 20
};
static_assert(sizeof(Element8a970) == 0x28, "Element8a970 size");
