// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from bshavok/hkArray.h, bshavok/hkReferencedObject.h, bshavok/hkpWorld_b5a190.h and unmapped/support/Ownerb7eff0_b7eff0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpWorld_b597b0: GUESS(low) EXE_RTTI STANDIN; partial view of hkpWorld (bshavok/hkpWorld_b5a190.h), which does not name the two members used here; that FindWorldExtension is one of its functions is a guess
// hkpWorldExtension: EXE_RTTI STANDIN; partial view
// simulation, worldExtensions, id: CRASHLOGGER_PDB(59818@2026.10.24); that these are the members read is a guess from their offsets
// hkpSimulation_b7eff0: GUESS(low) STANDIN; defined in unmapped/support/Ownerb7eff0_b7eff0.h
// FindWorldExtension, Unk_03, Unk_04, a_world, a_id, extension, i, unk000, unk018, unk10, unk1C: GUESS(low)
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkReferencedObject.h"

class hkpSimulation_b7eff0;

// guess: something that can be attached to a world to add to what the world does.
class hkpWorldExtension : public hkReferencedObject
{
public:
    virtual void Unk_03(void* a_world);  // 03
    virtual void Unk_04(void* a_world);  // 04

    std::uint64_t unk10;  // 10, only keeps the offset
    std::int32_t  id;     // 18
    std::uint32_t unk1C;  // 1C, only keeps the offset
};
static_assert(offsetof(hkpWorldExtension, id) == 0x18, "hkpWorldExtension::id offset");
static_assert(sizeof(hkpWorldExtension) == 0x20, "hkpWorldExtension size");

class hkpWorld_b597b0
{
public:
    // Returns the first of the world's extensions whose id is a_id, or null when there is none.
    hkpWorldExtension* FindWorldExtension(std::int32_t a_id) const;  // compared: 0xb597b0

    std::uint64_t               unk000[2];        // 000, only keeps the offsets
    hkpSimulation_b7eff0*       simulation;       // 010
    std::uint64_t               unk018[76];       // 018, only keeps the offsets
    hkArray<hkpWorldExtension*> worldExtensions;  // 278
};
static_assert(offsetof(hkpWorld_b597b0, simulation) == 0x10, "hkpWorld_b597b0::simulation offset");
static_assert(offsetof(hkpWorld_b597b0, worldExtensions) == 0x278, "hkpWorld_b597b0::worldExtensions offset");
