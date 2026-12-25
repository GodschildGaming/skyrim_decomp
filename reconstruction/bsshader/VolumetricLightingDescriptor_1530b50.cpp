// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community headers, through an included header).
// Code origin: written from the pinned image listing; the twelve light settings follow the merged bsshader/FreeFunction_15308a0.cpp; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the twelve light settings are written as in reconstruction/bsshader/FreeFunction_15308a0.cpp (CC0-1.0)
// 0x1530b50 VolumetricLightingDescriptor::VolumetricLightingDescriptor
// CI hash: 0x1530b50 ??0VolumetricLightingDescriptor@@QEAA@XZ
#include "VolumetricLightingDescriptor_1530b50.h"

// Starts with the global light settings, the first table entry and no resources.
VolumetricLightingDescriptor::VolumetricLightingDescriptor()
{
    renderData.unk00 = g_vlParam0;
    renderData.unk04 = g_vlParam1;
    renderData.unk08 = 1.0f;
    renderData.unk0C = 1.0f;
    renderData.unk10 = 1.0f;
    renderData.unk14 = g_vlParam2;
    renderData.unk18 = g_vlParam3;
    renderData.unk1C = g_vlParam4;
    renderData.unk20 = g_vlParam5;
    renderData.unk24 = g_vlParam6;
    renderData.unk28 = g_vlParam7;
    renderData.unk2C = g_vlParam8;
    vec30 = g_table1530d90[0];
    unk40 = &Function1532820;
    unk48 = &Function1532830;
    unk50 = nullptr;
    unk58 = nullptr;
    unk60 = nullptr;
    unk68 = nullptr;
    unk70 = nullptr;
    unk78 = nullptr;
    unk80 = nullptr;
    unk88 = 0;
}
