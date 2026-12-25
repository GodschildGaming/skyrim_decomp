// Source exposure: mixed (the pinned image listing and its run-time type information; the included headers bshavok/hkArray.h and bshavok/hkStringPtr_aa77f0.h, which draw on community declarations and CrashLogger PDB names, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbModifierList_b13700: STANDIN EXE_RTTI; partial view of hkbModifierList (bshavok/hkbModifierList_ae6870.h), which lacks the array and the slot; its hkbNode.h cannot be included beside hkStringPtr_aa77f0.h
// hkbModifier: EXE_RTTI; only pointed to here
// Vfunc0A, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, unk08, unk50, a_errorString, g_unk19e49d8, i: GUESS(low); roles unknown, table slots numbered in hex; the global is not yet defined in this repository
// hkArray, _data, _size, hkStringPtr, ctor_1409cb860: from bshavok/hkArray.h and bshavok/hkStringPtr_aa77f0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkStringPtr_aa77f0.h"

extern const char g_unk19e49d8[];

class hkbModifier;

// guess: a modifier that runs a list of modifiers.
class hkbModifierList_b13700
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    // True when no entry of unk50 is null; otherwise gives a_errorString the text g_unk19e49d8 and returns false.
    virtual bool Vfunc0A(hkStringPtr& a_errorString);  // 0A, compared: 0xb13700

    std::uint8_t          unk08[0x48];  // 08; nothing here reads it, it only keeps the offsets
    hkArray<hkbModifier*> unk50;        // 50
};
