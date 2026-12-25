// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the inlined lock bodies are the adapted ones of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj294130, Obj294130::GetUnk28, Obj294130::unk00, Obj294130::unk28, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h"

// An object with one value that is read under the lock at RVA 0x219e580.
class Obj294130
{
public:
    std::uint32_t GetUnk28();  // compared: 0x294130

    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t unk28;        // 28
};
static_assert(offsetof(Obj294130, unk28) == 0x28, "unk28 offset");
