// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; bshavok/hkArray.h, CommonLibSSE-NG declarations; the twin unit reconstruction/unmapped/support/hkpAabbPhantom_b4ec20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb4ec20 (unmapped/support/hkpAabbPhantom_b4ec20): source copied; the class name comes from the image's type information, the list member's name from CrashLogger's PDB, and the member's offset changed.
// hkBool: from bshavok/hkBool.h, labelled there
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// hkpSimpleShapePhantom: EXE_RTTI
// collisionDetails, hkpCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb62990, Unk_00 to Unk_08, unk08, a_entry, i: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkBool.h"

class hkpCollidable;

// Partial view of the class; the virtual slots before 09 are placeholders.
class hkpSimpleShapePhantom
{
public:
    virtual void Unk_00();  // 00: not reconstructed here
    virtual void Unk_01();  // 01: not reconstructed here
    virtual void Unk_02();  // 02: not reconstructed here
    virtual void Unk_03();  // 03: not reconstructed here
    virtual void Unk_04();  // 04: not reconstructed here
    virtual void Unk_05();  // 05: not reconstructed here
    virtual void Unk_06();  // 06: not reconstructed here
    virtual void Unk_07();  // 07: not reconstructed here
    virtual void Unk_08();  // 08: not reconstructed here

    // Returns true when a_entry is one of the entries of collisionDetails, false otherwise.
    virtual hkBool Functionb62990(const hkpCollidable* a_entry);  // 09, compared: 0xb62990

    std::uint64_t unk08[0x33];  // 008: not touched by the function
    hkArray<hkpCollidable*> collisionDetails;  // 1A0
};
static_assert(offsetof(hkpSimpleShapePhantom, collisionDetails) == 0x1A0, "collisionDetails offset");
