// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8eeff0, Obj8eeff0::Obj8eeff0, Obj8eeff0::unk00, Obj8eeff0::unk04, Obj8eeff0::unk08, Obj8eeff0::unk14, Obj8eeff0::unk18, Obj8eeff0::unk20, Obj8eeff0::unk24, Obj8eeff0::unk2C, Obj8eeff0::unk30: GUESS(low) STANDIN
// gUnk19675c0, Pair8eeff0, Pair8eeff0::unk00, Pair8eeff0::unk04: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/IOManager.h"
#include "FreeFunction_603950.h"

extern const float gUnk19675c0;  // 0x19675c0

// Two words that are cleared together.
struct Pair8eeff0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// An object with a point, some words and an array; its owner is not known.
class Obj8eeff0
{
public:
    Obj8eeff0();  // compared: 0x8eeff0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    NiPoint3 unk08;       // 08
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    float unk20;          // 20
    Pair8eeff0 unk24;     // 24
    std::uint32_t unk2C;  // 2C
    BSTArray unk30;       // 30
};
static_assert(offsetof(Obj8eeff0, unk30) == 0x30, "Obj8eeff0::unk30 offset");
