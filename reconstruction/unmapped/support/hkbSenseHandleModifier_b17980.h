// Source exposure: mixed (the pinned image listing and its run-time type information; the included header bshavok/hkReferencedObject_aa26b0.h, which draws on community declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbSenseHandleModifier_b17980: STANDIN EXE_RTTI; partial view of hkbSenseHandleModifier (bshavok/hkbSenseHandleModifier_b17b20.h), which lacks the slot and holds plain words where references are dropped here; its hkbNode.h cannot be included beside hkReferencedObject_aa26b0.h
// Vfunc07, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, unk08, unk60, unk68, unk70, unk78, unk7a, unka0, unka8, kNoIndexb17980, Releaseb17980, a_ref: GUESS(low); roles unknown, table slots numbered in hex
// hkReferencedObject, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkReferencedObject_aa26b0.h"

// The value of unk78 while it names nothing.
constexpr std::int16_t kNoIndexb17980 = -1;

// Drops the reference, if there is one, and clears the pointer.
inline void Releaseb17980(hkReferencedObject*& a_ref)
{
    if (a_ref) {
        a_ref->RemoveReference();
    }
    a_ref = nullptr;
}

// guess: a modifier that senses a handle.
class hkbSenseHandleModifier_b17980
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    // Sets unk60, unk68 and unk70 to zero and unk78 to kNoIndexb17980, then drops the references in unka8 and unka0.
    virtual void Vfunc07();  // 07, compared: 0xb17980

    std::uint8_t        unk08[0x58];  // 08; nothing here reads it or unk7a, they only keep the offsets
    std::uint64_t       unk60;        // 60
    std::uint64_t       unk68;        // 68
    std::uint64_t       unk70;        // 70
    std::int16_t        unk78;        // 78
    std::uint8_t        unk7a[0x26];  // 7A
    hkReferencedObject* unka0;        // A0
    hkReferencedObject* unka8;        // A8
};
