// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling sources through NiPSysModifier.h).
// Code origin: written from the pinned image listing; the forms follow the merged 0xfd8bd0 (reconstruction/gamebryo/nianimation/BSWindModifier_fd8bd0.cpp) and 0xf9c450 (reconstruction/gamebryo/niparticle/NiPSysGravityModifier.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysDragModifier: EXE_RTTI
// NiPSysDragModifier_fac7f0::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysDragModifier_fac7f0::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// dragAxis, percentage, range, rangeFalloff: GUESS(low); as in NiPSysDragModifier_fac7a0.h, which spells the axis as three floats
// NiPSysDragModifier_fac7f0, dragObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPSysFieldModifier.h"

// The merged NiPSysDragModifier keeps the fields after the linked object as unnamed private bytes and does not
// declare these overrides.
class NiPSysDragModifier_fac7f0 : public NiPSysModifier
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xfac7f0
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xfac920

    NiAVObject* dragObject;    // 30
    NiPoint3    dragAxis;      // 38
    float       percentage;    // 44
    float       range;         // 48
    float       rangeFalloff;  // 4C
};
static_assert(sizeof(NiPSysDragModifier_fac7f0) == 0x50, "NiPSysDragModifier size");
