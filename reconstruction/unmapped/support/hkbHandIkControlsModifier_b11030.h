// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers bshavok/hkArray.h and bshavok/hkReferencedObject_aa26b0.h, which draw on community declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbHandIkControlsModifier_b11030: STANDIN EXE_RTTI; partial view of hkbHandIkControlsModifier (bshavok/hkbHandIkControlsModifier_adea30.h), which lacks the array and the slot; its hkbNode.h cannot be included beside hkReferencedObject_aa26b0.h
// Elementb11030, Vfunc07, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, unk00, unk08, unk30, unk38, unk50, i: GUESS(low); roles unknown, table slots numbered in hex
// hkArray, _data, _size, hkReferencedObject, RemoveReference: from bshavok/hkArray.h and bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"

// One entry of the array at 0x50.
struct Elementb11030
{
    std::uint8_t        unk00[0x30];  // 00; nothing here reads it or unk38, they only keep the offsets
    hkReferencedObject* unk30;        // 30
    std::uint8_t        unk38[0x38];  // 38
};
static_assert(sizeof(Elementb11030) == 0x70, "Elementb11030 size");

// guess: a modifier that steers the hands.
class hkbHandIkControlsModifier_b11030
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    // For each entry of unk50 whose unk30 is set, drops that reference and clears unk30.
    virtual void Vfunc07();  // 07, compared: 0xb11030

    std::uint8_t           unk08[0x48];  // 08; nothing here reads it, it only keeps the offsets
    hkArray<Elementb11030> unk50;        // 50
};
