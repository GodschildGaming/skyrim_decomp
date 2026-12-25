// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array type is included from reconstruction/bscore/IOManager.h and the point type from reconstruction/gamebryo/nimain/NiQuatTransform.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8137c0, Obj8137c0::Obj8137c0, g_zeroPoint331c458: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk11, unk14, unk18, unk1C, unk28, unk38, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/IOManager.h"
#include "../../gamebryo/nimain/NiQuatTransform.h"

extern const NiPoint3 g_zeroPoint331c458;

// An object with a few cleared fields, one field that starts at 1, two points that start at the shared origin and one array.
class Obj8137c0
{
public:
    Obj8137c0();  // 0x8137c0

    std::uint32_t unk00{ 0 };                    // 00
    std::uint32_t unk04{ 1 };                    // 04
    std::uint32_t unk08{ 0 };                    // 08
    std::uint32_t unk0C{ 0 };                    // 0C
    std::uint8_t  unk10{ 0 };                    // 10
    std::uint8_t  unk11{ 0 };                    // 11
    std::uint32_t unk14{ 0 };                    // 14
    std::uint32_t unk18{ 0 };                    // 18
    NiPoint3      unk1C{ g_zeroPoint331c458 };  // 1C
    NiPoint3      unk28{ g_zeroPoint331c458 };  // 28
    BSTArray      unk38;                         // 38
    std::uint64_t unk50{ 0 };                    // 50
};
static_assert(offsetof(Obj8137c0, unk1C) == 0x1C, "unk1C offset");
static_assert(offsetof(Obj8137c0, unk38) == 0x38, "unk38 offset");
static_assert(sizeof(Obj8137c0) == 0x58, "Obj8137c0 size");
