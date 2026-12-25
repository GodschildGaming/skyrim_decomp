// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiPSysCylinderEmitter_f9f630::NiPSysCylinderEmitter_f9f630.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf9f630 NiPSysCylinderEmitter_f9f630::NiPSysCylinderEmitter_f9f630
// CI hash: 0xf9f630 ??0NiPSysCylinderEmitter_f9f630@@QEAA@PEBDPEAVNiAVObject@@MMMMMMMMUNiColorA_fc0500@@MMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_2_o2.cpp:180
// Adapted bodies: NiPSysCylinderEmitter_f9f630::NiPSysCylinderEmitter_f9f630.
#include "NiPSysCylinderEmitter_f9f630.h"

// The base takes the shared settings; the shape keeps its own size.
NiPSysCylinderEmitter_f9f630::NiPSysCylinderEmitter_f9f630(const char* a_name, NiAVObject* a_emitterObject, float a_emitterRadius, float a_emitterHeight, float a_speed, float a_speedVar, float a_declination, float a_declinationVar, float a_planarAngle, float a_planarAngleVar, NiColorA_fc0500 a_color, float a_radius, float a_lifeSpan, float a_lifeSpanVar, float a_radiusVar)
    : NiPSysVolumeEmitter_fc0500(a_name, a_emitterObject, a_speed, a_speedVar, a_declination, a_declinationVar, a_planarAngle, a_planarAngleVar, a_color, a_radius, a_lifeSpan, a_lifeSpanVar, a_radiusVar),
      emitterRadius(a_emitterRadius), emitterHeight(a_emitterHeight)
{
}
