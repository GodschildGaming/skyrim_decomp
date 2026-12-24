// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: stamped as a twin of 0x703030 (reconstruction/unmapped/support/Obj703030.cpp), with the class and member names labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_703050: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in AIProcess, its name for this class
// GetPathingDesiredRotationSpeed, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess_702fd0.h"

// ActorProcess; the merged ActorProcess_700020.h has no such getter and keeps the pointer private.
class ActorProcess_703050
{
public:
    const NiPoint3* GetPathingDesiredRotationSpeed() const;  // compared: 0x703050

    std::uint8_t unk00[0x10];      // 00
    HighProcessData_702fd0* high;  // 10
};
static_assert(offsetof(ActorProcess_703050, high) == 0x10, "high offset");
