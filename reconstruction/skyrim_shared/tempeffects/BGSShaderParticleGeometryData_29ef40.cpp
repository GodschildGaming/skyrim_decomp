// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; another repository unit; the pinned image listing).
// Code origin: written from the pinned image listing; the settings loop, its message string and the array resize follow the merged unit unmapped/support/BGSShaderParticleGeometryData_29f370.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29ef40 BGSShaderParticleGeometryData::BGSShaderParticleGeometryData
// Adapted bodies: the resize and the settings loop follow BGSShaderParticleGeometryData::InitializeData_140248430 of the merged unit unmapped/support/BGSShaderParticleGeometryData_29f370
#include "BGSShaderParticleGeometryData_29ef40.h"

// Sets the form type and gives each of the twelve settings its starting value: the box size 0x1000, the others zero.
BGSShaderParticleGeometryData::BGSShaderParticleGeometryData()
{
    formType = FormType::ShaderParticleGeometryData;
    data.Resize(kTotal);

    for (std::int32_t index = 0; index < kTotal; ++index) {
        if (index == kBoxSize) {
            data[index].i = kParticleBoxDefault;
        } else if (GetParticleSettingKind(index) != 3) {
            data[index].i = 0u;
        } else {
            ParticleErrStr err;
            FormatParticleErr(&err, g_particleErrFmt, index);
        }
    }
}
