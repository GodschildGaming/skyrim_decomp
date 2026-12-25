// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from bshavok/hkpWorldObject_b5dc00.h, unmapped/support/hkpWorld_b597b0.h, bshavok/bhkRigidBody.h, bshavok/hkpRigidBody_b4b240.h and bshavok/hkpSimulation_b514a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb7eff0, Functionb7eff0, Functionb7ef10, GetOwningEntity, a_collidable, a_owner, owner, unk00, unk000, unk138, unk18, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E: GUESS(low); the owner is not identified
// hkpEntity_b7eff0: GUESS(low) EXE_RTTI STANDIN; partial view of hkpEntity (bshavok/bhkRigidBody.h), which does not name these members
// hkpSimulationIsland_b7eff0: GUESS(low) EXE_RTTI STANDIN; partial view of hkpSimulationIsland (bshavok/hkpRigidBody_b4b240.h), which does not name the member used here
// hkpSimulation_b7eff0: GUESS(low) EXE_RTTI STANDIN; partial view of hkpSimulation (bshavok/hkpSimulation_b514a0.h), which lacks the slots
// simulationIsland, uid, world: CRASHLOGGER_PDB(59818@2026.10.24); that these are the members read is a guess from their offsets
// hkpLinkedCollidable, m_ownerOffset: from bshavok/hkpWorldObject_b5dc00.h, labelled there
// hkpWorld_b597b0, simulation: from unmapped/support/hkpWorld_b597b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpWorldObject_b5dc00.h"
#include "hkpWorld_b597b0.h"

class Ownerb7eff0;

class hkpSimulation_b7eff0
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
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E(Ownerb7eff0* a_owner);  // 0E
};

struct hkpSimulationIsland_b7eff0
{
    std::uint64_t    unk00[4];  // 00, only keeps the offsets
    hkpWorld_b597b0* world;     // 20
};
static_assert(offsetof(hkpSimulationIsland_b7eff0, world) == 0x20, "hkpSimulationIsland_b7eff0::world offset");

struct hkpEntity_b7eff0
{
    std::uint64_t               unk000[38];        // 000, only keeps the offsets
    hkpSimulationIsland_b7eff0* simulationIsland;  // 130
    std::uint32_t               unk138;            // 138, only keeps the offset
    std::uint32_t               uid;               // 13C
};
static_assert(offsetof(hkpEntity_b7eff0, simulationIsland) == 0x130, "hkpEntity_b7eff0::simulationIsland offset");
static_assert(offsetof(hkpEntity_b7eff0, uid) == 0x13C, "hkpEntity_b7eff0::uid offset");

// Returns the entity that a_collidable is a member of; the collidable keeps the distance to it.
inline hkpEntity_b7eff0* GetOwningEntity(hkpLinkedCollidable* a_collidable)
{
    void* owner = reinterpret_cast<char*>(a_collidable) + a_collidable->m_ownerOffset;
    return static_cast<hkpEntity_b7eff0*>(owner);
}

class Ownerb7eff0
{
public:
    // Hands this object to slot 0E of the simulation of the world that the entity of unk18 is in, then calls Functionb7ef10.
    void Functionb7eff0();  // compared: 0xb7eff0
    void Functionb7ef10();  // callee at 0xb7ef10, not reconstructed here

    std::uint64_t        unk00[3];  // 00, only keeps the offsets
    hkpLinkedCollidable* unk18;     // 18
};
static_assert(offsetof(Ownerb7eff0, unk18) == 0x18, "Ownerb7eff0::unk18 offset");
