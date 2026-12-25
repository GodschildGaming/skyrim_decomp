// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community headers, through an included header).
// Code origin: written from the pinned image listing; the twelve light settings follow the merged bsshader/FreeFunction_15308a0.cpp; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// VolumetricLightingDescriptor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); listed there as the class of the function at 0x15312d0, whose merged unit gives the object the same layout
// VolumetricLightingDescriptor::VolumetricLightingDescriptor: GUESS(low)
// renderData, vec30, unk3C, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88: GUESS(low)
// Function1532820, Function1532830: GUESS(low); named after the addresses
// VolumetricLightingRenderData, g_vlParam0 to g_vlParam8, Vec1530d90, g_table1530d90: from bsshader/FreeFunction_15308a0.h and unmapped/support/FreeFunction_1530d90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/FreeFunction_15308a0.h"
#include "unmapped/support/FreeFunction_1530d90.h"

float Function1532820(float, float);  // address taken: 0x1532820
float Function1532830(float, float);  // address taken: 0x1532830

class VolumetricLightingDescriptor
{
public:
    // Starts with the global light settings, the first table entry and no resources.
    VolumetricLightingDescriptor();  // compared: 0x1530b50

    VolumetricLightingRenderData renderData;  // 00
    Vec1530d90                   vec30;       // 30
    std::uint32_t                unk3C;       // 3C
    float (*unk40)(float, float);             // 40
    float (*unk48)(float, float);             // 48
    void*         unk50;                      // 50
    void*         unk58;                      // 58
    void*         unk60;                      // 60
    void*         unk68;                      // 68
    void*         unk70;                      // 70
    void*         unk78;                      // 78
    void*         unk80;                      // 80
    std::uint32_t unk88;                      // 88
};
static_assert(offsetof(VolumetricLightingDescriptor, vec30) == 0x30, "vec30 offset");
static_assert(offsetof(VolumetricLightingDescriptor, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(VolumetricLightingDescriptor, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(VolumetricLightingDescriptor, unk88) == 0x88, "unk88 offset");
