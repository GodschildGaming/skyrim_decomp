// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSMovementType: EXE_RTTI; the product named by the factory's type descriptor
// movementTypeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMovementType::BGSMovementType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x393250 BGSMovementType::ctor
// Movement, Movement::TypeData, Movement::MaxSpeeds, Movement::SPEED_DIRECTIONS, SPEED_DIRECTION, kLeft, kRight, kForward, kBack, kRotations, kTotal, kWalk, kRun: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// typeName, defaultData, speeds, rotateWhileMovingRun, directional, movementSpeed, rotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::TypeData::TypeData, Movement::MaxSpeeds::MaxSpeeds: GUESS(low); that these start values belong to the two structures is a guess
// direction, pace: GUESS(low)
#pragma once

#include <cfloat>

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum SPEED_DIRECTION : std::uint32_t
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

        // Every speed starts at zero.
        MaxSpeeds()
        {
            for (std::uint32_t direction = 0; direction < SPEED_DIRECTIONS::kTotal; ++direction) {
                for (std::uint32_t pace = 0; pace < kTotal; ++pace) {
                    speeds[direction][pace] = 0.0f;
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
        // Starts without a name and with its last three values at the largest float.
        TypeData() :
            directional(FLT_MAX),
            movementSpeed(FLT_MAX),
            rotationSpeed(FLT_MAX)
        {
        }

        BSFixedString typeName;  // 00
        MaxSpeeds defaultData;   // 08
        float directional;       // 34
        float movementSpeed;     // 38
        float rotationSpeed;     // 3C
    };
    static_assert(offsetof(TypeData, defaultData) == 0x8, "TypeData::defaultData offset");
    static_assert(offsetof(TypeData, directional) == 0x34, "TypeData::directional offset");
    static_assert(offsetof(TypeData, movementSpeed) == 0x38, "TypeData::movementSpeed offset");
    static_assert(offsetof(TypeData, rotationSpeed) == 0x3C, "TypeData::rotationSpeed offset");
    static_assert(sizeof(TypeData) == 0x40, "TypeData size");
}

class BGSMovementType : public TESForm
{
public:
    // The movement data sets itself up; records the form type.
    BGSMovementType()
    {
        formType = FormType::MovementType;
    }
    ~BGSMovementType() override;

    Movement::TypeData movementTypeData;  // 20
};
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType::movementTypeData offset");
static_assert(sizeof(BGSMovementType) == 0x60, "the allocation size the creator requests");
