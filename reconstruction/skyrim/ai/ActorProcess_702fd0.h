// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: stamped as a twin of 0x702fb0 (reconstruction/unmapped/support/Obj702fb0.cpp), with the class and member names labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_702fd0, HighProcessData_702fd0, pathingCurrentMovementSpeed, pathingCurrentRotationSpeed, pathingDesiredPosition, pathingDesiredOrientation, pathingDesiredMovementSpeed, pathingDesiredRotationSpeed: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in AIProcess, its name for this class
// GetPathingCurrentRotationSpeed, unk00, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiQuatTransform.h"

// HighProcessData; the merged ActorProcess_700020.h keeps these points in filler.
struct HighProcessData_702fd0
{
    std::uint8_t unk000[0x88];             // 000
    NiPoint3 pathingCurrentMovementSpeed;   // 088
    NiPoint3 pathingCurrentRotationSpeed;   // 094
    NiPoint3 pathingDesiredPosition;        // 0A0
    NiPoint3 pathingDesiredOrientation;     // 0AC
    NiPoint3 pathingDesiredMovementSpeed;   // 0B8
    NiPoint3 pathingDesiredRotationSpeed;   // 0C4
};
static_assert(offsetof(HighProcessData_702fd0, pathingCurrentRotationSpeed) == 0x94, "pathingCurrentRotationSpeed offset");
static_assert(offsetof(HighProcessData_702fd0, pathingDesiredRotationSpeed) == 0xC4, "pathingDesiredRotationSpeed offset");

// ActorProcess; the merged ActorProcess_700020.h has no such getter and keeps the pointer private.
class ActorProcess_702fd0
{
public:
    const NiPoint3* GetPathingCurrentRotationSpeed() const;  // compared: 0x702fd0

    std::uint8_t unk00[0x10];      // 00
    HighProcessData_702fd0* high;  // 10
};
static_assert(offsetof(ActorProcess_702fd0, high) == 0x10, "high offset");
