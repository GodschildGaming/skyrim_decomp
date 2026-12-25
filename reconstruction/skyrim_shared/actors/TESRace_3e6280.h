// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, BGSMovementType: EXE_RTTI
// SpeedData, speeds, rotateWhileMovingRun, MovementTypeData, typeName, defaultData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace_3e6280, BGSMovementType_3e6280, MovementTypeData_3e6280, MovementTypeName_3e6280, SpeedData_3e6280, Thresholds_3e6280, RaceSpeed_3e6280, RaceSpeeds_3e6280, Function3e6280: GUESS(low)
// thresholds, x, y, z, unk00, unk0C, movementType, data, entries, capacity, size, raceSpeeds, movementData, a_source, a_movementType, a_data: GUESS(low)
// unk448: CRASHLOGGER_PDB(59818@2026.10.24); the member of TESRace at the offset of raceSpeeds, in reconstruction/generated/crashlogger_pdb/types/TESRace.h
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementTypeName_3e6280
{
    MovementTypeName_3e6280& operator=(const MovementTypeName_3e6280& a_source);  // callee at 0xeb11e0, declared only

    const char* text;  // 00
};

// Walking and running speeds for five directions, then the turning speed.
struct SpeedData_3e6280
{
    SpeedData_3e6280& operator=(const SpeedData_3e6280& a_source)
    {
        for (std::uint32_t i = 0; i < 5; ++i) {
            for (std::uint32_t j = 0; j < 2; ++j) {
                speeds[i][j] = a_source.speeds[i][j];
            }
        }
        rotateWhileMovingRun = a_source.rotateWhileMovingRun;
        return *this;
    }

    float speeds[5][2];          // 00
    float rotateWhileMovingRun;  // 28
};
static_assert(sizeof(SpeedData_3e6280) == 0x2C, "speed data size");

struct Thresholds_3e6280
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct MovementTypeData_3e6280
{
    MovementTypeName_3e6280 typeName;     // 00
    SpeedData_3e6280        defaultData;  // 08
    Thresholds_3e6280       thresholds;   // 34
};
static_assert(offsetof(MovementTypeData_3e6280, thresholds) == 0x34, "thresholds offset");

class BGSMovementType_3e6280
{
public:
    std::uint8_t            unk00[0x20];   // 00
    MovementTypeData_3e6280 movementData;  // 20
};
static_assert(offsetof(BGSMovementType_3e6280, movementData) == 0x20, "movementData offset");

// The speeds that a race uses instead of those of one movement type.
struct RaceSpeed_3e6280
{
    const BGSMovementType_3e6280* movementType;  // 00
    SpeedData_3e6280              data;          // 08
    std::uint32_t                 unk34;         // 34
};
static_assert(sizeof(RaceSpeed_3e6280) == 0x38, "race speed size");

struct RaceSpeeds_3e6280
{
    RaceSpeed_3e6280* entries;   // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     size;      // 10
    std::uint32_t     unk14;     // 14
};

// A view of TESRace: the merged views keep this array inside a gap.
class TESRace_3e6280
{
public:
    // Copies the data of a movement type with the race's own speeds; returns false without a movement type.
    bool Function3e6280(const BGSMovementType_3e6280* a_movementType, MovementTypeData_3e6280* a_data) const;  // compared: 0x3e6280

    std::uint8_t      unk00[0x448];  // 000
    RaceSpeeds_3e6280 raceSpeeds;    // 448
};
static_assert(offsetof(TESRace_3e6280, raceSpeeds) == 0x448, "raceSpeeds offset");
