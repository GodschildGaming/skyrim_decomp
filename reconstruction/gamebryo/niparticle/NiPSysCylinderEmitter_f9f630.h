// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiPSysCylinderEmitter_f9f630::NiPSysCylinderEmitter_f9f630, NiPSysCylinderEmitter_f9f630, emitterRadius, emitterHeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_emitterRadius, a_emitterHeight: GUESS(low); constructor arguments
#pragma once

#include "NiPSysVolumeEmitter_fc0500.h"

// Emits particles from inside a cylinder.
class NiPSysCylinderEmitter_f9f630 : public NiPSysVolumeEmitter_fc0500 {
public:
    NiPSysCylinderEmitter_f9f630(const char* a_name, NiAVObject* a_emitterObject, float a_emitterRadius, float a_emitterHeight, float a_speed, float a_speedVar, float a_declination, float a_declinationVar, float a_planarAngle, float a_planarAngleVar, NiColorA_fc0500 a_color, float a_radius, float a_lifeSpan, float a_lifeSpanVar, float a_radiusVar);  // compared: 0xf9f630
    ~NiPSysCylinderEmitter_f9f630() override;
    float emitterRadius;
    float emitterHeight;
};
