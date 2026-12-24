// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiRTTI, name, baseRTTI: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI::NiRTTI, a_name, a_base: GUESS(high); external
// g_rttiBSFaceGenMorphData, g_rttiBSTempEffect, g_rttiNiObject, g_rttiNiCullingProcess, g_rttibhkPositionConstraintMotor, g_rttibhkVelocityConstraintMotor, g_rttibhkSpringDamperConstraintMotor: GUESS(medium); each is named after the class name it is given
// s_BSFaceGenMorphData, s_BSTempEffect, s_NiObject, s_NiCullingProcess, s_bhkPositionConstraintMotor, s_bhkVelocityConstraintMotor, s_bhkSpringDamperConstraintMotor: GUESS(medium) STANDIN; the class names
#pragma once

// The run-time type of a Gamebryo class: its name and the type of its base class.
class NiRTTI
{
public:
    NiRTTI(const char* a_name, const NiRTTI* a_base);

    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");

extern const char s_BSFaceGenMorphData[];
extern const char s_BSTempEffect[];
extern const char s_NiObject[];
extern const char s_NiCullingProcess[];
extern const char s_bhkPositionConstraintMotor[];
extern const char s_bhkVelocityConstraintMotor[];
extern const char s_bhkSpringDamperConstraintMotor[];

extern NiRTTI g_rttiBSFaceGenMorphData;
extern NiRTTI g_rttiBSTempEffect;
extern NiRTTI g_rttiNiObject;
extern NiRTTI g_rttiNiCullingProcess;
extern NiRTTI g_rttibhkPositionConstraintMotor;
extern NiRTTI g_rttibhkVelocityConstraintMotor;
extern NiRTTI g_rttibhkSpringDamperConstraintMotor;
