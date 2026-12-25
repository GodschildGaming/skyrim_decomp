// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the base class and the pass list come from the merged header of 0x14e7590.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152c530 BSWaterShaderProperty_152c530::BSWaterShaderProperty_152c530
// CI hash: 0x152c530 ??0BSWaterShaderProperty_152c530@@QEAA@XZ
// Adapted bodies: none
#include "BSWaterShaderProperty_152c530.h"

// Clears its own fields and makes the base use the light data stored in this object.
BSWaterShaderProperty_152c530::BSWaterShaderProperty_152c530()
    : waterFlags(0)
    , unk8C(0)
    , unk90(0)
    , unk98(0)
    , unkB8(false)
    , passC0(nullptr)
{
    lightData = &ownLightData;
}
