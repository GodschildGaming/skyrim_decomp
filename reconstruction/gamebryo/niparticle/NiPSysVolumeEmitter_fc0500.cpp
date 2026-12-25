// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiPSysVolumeEmitter_fc0500::NiPSysVolumeEmitter_fc0500.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc0500 NiPSysVolumeEmitter_fc0500::NiPSysVolumeEmitter_fc0500
// CI hash: 0xfc0500 ??0NiPSysVolumeEmitter_fc0500@@QEAA@PEBDPEAVNiAVObject@@MMMMMMUNiColorA_fc0500@@MMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_f_o2.cpp:429
// Adapted bodies: NiPSysVolumeEmitter_fc0500::NiPSysVolumeEmitter_fc0500.
#include "NiPSysVolumeEmitter_fc0500.h"

// Builds the particle emitter at the fixed order and keeps the object.
NiPSysVolumeEmitter_fc0500::NiPSysVolumeEmitter_fc0500(const char* a_name, NiAVObject* a_emitterObject, float a_speed, float a_speedVar, float a_declination, float a_declinationVar, float a_planarAngle, float a_planarAngleVar, NiColorA_fc0500 a_color, float a_radius, float a_lifeSpan, float a_lifeSpanVar, float a_radiusVar)
    : NiPSysEmitter_fc0500(a_name, 1000, a_speed, a_speedVar, a_declination, a_declinationVar, a_planarAngle, a_planarAngleVar, a_color, a_radius, a_lifeSpan, a_lifeSpanVar, a_radiusVar)
{
    emitterObject = a_emitterObject;
}
