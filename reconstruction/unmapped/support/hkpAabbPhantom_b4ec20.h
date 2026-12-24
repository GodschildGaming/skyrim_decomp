// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; bshavok/hkArray.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkBool: from bshavok/hkBool.h, labelled there
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// hkpAabbPhantom: EXE_RTTI
// overlappingCollidables, hkpCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb4ec20, Unk_00 to Unk_08, unk08, a_entry, i: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkBool.h"

class hkpCollidable;

// Partial view of the class; the virtual slots before 09 are placeholders.
class hkpAabbPhantom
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

    // Returns true when a_entry is one of the entries of overlappingCollidables, false otherwise.
    virtual hkBool Functionb4ec20(const hkpCollidable* a_entry);  // 09, compared: 0xb4ec20

    std::uint64_t unk08[0x21];  // 008: not touched by the function
    hkArray<hkpCollidable*> overlappingCollidables;  // 110
};
static_assert(offsetof(hkpAabbPhantom, overlappingCollidables) == 0x110, "overlappingCollidables offset");
