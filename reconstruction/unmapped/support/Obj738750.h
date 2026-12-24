// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj738750, Obj738750::~Obj738750, Obj738750::unk00, Obj738750::unk30, Obj738750::unk48: GUESS(low); two arrays of pointer-sized or smaller elements, purpose unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class Obj738750
{
public:
    ~Obj738750();  // compared: 0x738750

    std::uint8_t unk00[0x30];       // 00
    BSTArray<std::uint64_t> unk30;  // 30
    BSTArray<std::uint64_t> unk48;  // 48
};
static_assert(sizeof(Obj738750) == 0x60, "Obj738750 size");
