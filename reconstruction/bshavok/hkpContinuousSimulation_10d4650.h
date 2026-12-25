// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpContinuousSimulation: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
// hkpSimulation10d4650: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial view of hkpSimulation, only what this function reads
// Unk_0C, UpdateOne_10d5f40, UpdateMany_10d5db0, hkpEntity, a_entities, a_numEntities, a_world, a_flags, kUpdateContinuous: GUESS(low) STANDIN; the slot is named by its number, the callees by what they are given
#pragma once

#include <cstdint>

class hkpEntity;
class hkpWorld;

// hkpSimulation: only the base version of the compared slot is declared, which the merged class lacks; the table is left out.
class hkpSimulation10d4650
{
public:
    void Unk_0C(hkpEntity** a_entities, std::int32_t a_numEntities, hkpWorld* a_world, std::uint32_t a_flags);  // callee at 0xb6da60
};

class hkpContinuousSimulation : public hkpSimulation10d4650
{
public:
    void Unk_0C(hkpEntity** a_entities, std::int32_t a_numEntities, hkpWorld* a_world, std::uint32_t a_flags);  // compared: 0x10d4650

    void UpdateOne_10d5f40(hkpEntity* a_entity);
    void UpdateMany_10d5db0(hkpEntity** a_entities, std::int32_t a_numEntities);

    // guess: asks for the continuous part as well.
    static const std::uint32_t kUpdateContinuous = 1;
};
