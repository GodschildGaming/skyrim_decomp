// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body is the one of the merged unit named below, whose compared function is the deleting destructor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1518fc0 BSLightingShaderProperty::~BSLightingShaderProperty
// CI hash: 0x1518fc0 ??1BSLightingShaderProperty@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x151d350 (reconstruction/unmapped/support/BSLightingShaderProperty_151d350.cpp).
#include "BSLightingShaderProperty_1518fc0.h"

// Clears the render passes and frees the color when the property owns it.
BSLightingShaderProperty::~BSLightingShaderProperty()
{
    passes[0].Clear();
    passes[1].Clear();
    passes[2].Clear();
    additional.Clear();
    shadow.Clear();
    depth.Clear();
    if (pass) {
        pass->Release();
        pass = nullptr;
    }
    ClearPasses();
    const unsigned long long lowFlags = static_cast<unsigned>(flags);
    if ((lowFlags & 0x400000) > 0) {
        delete color;
    }
}
