// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMovementType, movementTypeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMovementType::BGSMovementType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSMovementType::ctor
// Movement, Movement::SPEED_DIRECTIONS, kLeft, kRight, kForward, kBack, kRotations, kWalk, kRun, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::MaxSpeeds, speeds, rotateWhileMovingRun: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::TypeData, typeName, defaultData, directional, movementSpeed, rotationSpeed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// direction, type: GUESS(low); loop counters
#pragma once

#include "BGSMenuIcon_3230f0.h"

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,
            kTotal
        };
    };

    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,
            kTotal
        };

        // Clears every walking and running speed.
        MaxSpeeds()
        {
            for (std::int32_t direction = 0; direction < static_cast<std::int32_t>(SPEED_DIRECTIONS::kTotal); ++direction) {
                for (std::int32_t type = 0; type < kTotal; ++type) {
                    speeds[direction][type] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");

    struct TypeData
    {
        BSFixedString typeName;  // 00
        MaxSpeeds defaultData;   // 08
        float directional;       // 34
        float movementSpeed;     // 38
        float rotationSpeed;     // 3C
    };
    static_assert(offsetof(TypeData, defaultData) == 0x08, "TypeData::defaultData offset");
    static_assert(offsetof(TypeData, directional) == 0x34, "TypeData::directional offset");
    static_assert(sizeof(TypeData) == 0x40, "TypeData size");
}

class BGSMovementType : public TESForm
{
public:
    BGSMovementType();  // compared: 0x393250
    ~BGSMovementType() override;

    Movement::TypeData movementTypeData;  // 20
};
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType::movementTypeData offset");
static_assert(sizeof(BGSMovementType) == 0x60, "BGSMovementType size");
