// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling sources through NiPSysModifier.h).
// Code origin: written from the pinned image listing; the forms follow the merged 0xfd8bd0 (reconstruction/gamebryo/nianimation/BSWindModifier_fd8bd0.cpp) and 0xf9c450 (reconstruction/gamebryo/niparticle/NiPSysGravityModifier.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier: EXE_RTTI
// BSPSysInheritVelocityModifier_fbfb60::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysInheritVelocityModifier_fbfb60::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// target, lastPosition, velocity, lastTime: GUESS(low); as in BSPSysInheritVelocityModifier_fbffa0.h
// BSPSysInheritVelocityModifier_fbfb60, unk54, unk58, unk5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysModifier.h"

// The merged BSPSysInheritVelocityModifier keeps the fields after its base as unnamed private words and does not
// declare these overrides.
class BSPSysInheritVelocityModifier_fbfb60 : public NiPSysModifier
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xfbfb60
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xfbfc80

    NiAVObject* target;           // 30
    float       lastPosition[3];  // 38
    float       velocity[3];      // 44
    float       lastTime;         // 50
    float       unk54;            // 54
    float       unk58;            // 58
    float       unk5C;            // 5C
};
static_assert(offsetof(BSPSysInheritVelocityModifier_fbfb60, unk54) == 0x54, "unk54 offset");
static_assert(sizeof(BSPSysInheritVelocityModifier_fbfb60) == 0x60, "BSPSysInheritVelocityModifier size");
