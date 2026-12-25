// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiPSysBoxEmitter_fa9580::NiPSysBoxEmitter_fa9580, NiPSysBoxEmitter_fa9580, emitterWidth, emitterHeight, emitterDepth: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_emitterWidth, a_emitterHeight, a_emitterDepth: GUESS(low); constructor arguments
#pragma once

#include "NiPSysVolumeEmitter_fc0500.h"

// Emits particles from inside a box.
class NiPSysBoxEmitter_fa9580 : public NiPSysVolumeEmitter_fc0500 {
public:
    NiPSysBoxEmitter_fa9580(const char* a_name, NiAVObject* a_emitterObject, float a_emitterWidth, float a_emitterHeight, float a_emitterDepth, float a_speed, float a_speedVar, float a_declination, float a_declinationVar, float a_planarAngle, float a_planarAngleVar, NiColorA_fc0500 a_color, float a_radius, float a_lifeSpan, float a_lifeSpanVar, float a_radiusVar);  // compared: 0xfa9580
    ~NiPSysBoxEmitter_fa9580() override;
    float emitterWidth;
    float emitterHeight;
    float emitterDepth;
};
