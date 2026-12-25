// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiPSysSphereEmitter_fb9d00::NiPSysSphereEmitter_fb9d00.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfb9d00 NiPSysSphereEmitter_fb9d00::NiPSysSphereEmitter_fb9d00
// CI hash: 0xfb9d00 ??0NiPSysSphereEmitter_fb9d00@@QEAA@PEBDPEAVNiAVObject@@MMMMMMMUNiColorA_fc0500@@MMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_9_o2.cpp:352
// Adapted bodies: NiPSysSphereEmitter_fb9d00::NiPSysSphereEmitter_fb9d00.
#include "NiPSysSphereEmitter_fb9d00.h"

// The base takes the shared settings; the shape keeps its own size.
NiPSysSphereEmitter_fb9d00::NiPSysSphereEmitter_fb9d00(const char* a_name, NiAVObject* a_emitterObject, float a_emitterRadius, float a_speed, float a_speedVar, float a_declination, float a_declinationVar, float a_planarAngle, float a_planarAngleVar, NiColorA_fc0500 a_color, float a_radius, float a_lifeSpan, float a_lifeSpanVar, float a_radiusVar)
    : NiPSysVolumeEmitter_fc0500(a_name, a_emitterObject, a_speed, a_speedVar, a_declination, a_declinationVar, a_planarAngle, a_planarAngleVar, a_color, a_radius, a_lifeSpan, a_lifeSpanVar, a_radiusVar),
      emitterRadius(a_emitterRadius)
{
}
