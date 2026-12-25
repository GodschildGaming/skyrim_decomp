// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor86a7b0, NiPoint3_86a7b0: STANDIN GUESS(low); views of an actor and of a point
// Actor86a7b0::GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// GetBodyDistanceSquared, a_actor, a_position, a_other, a_otherPosition, NiPoint3_86a7b0::x, NiPoint3_86a7b0::y, NiPoint3_86a7b0::z: GUESS(low)
#pragma once

struct NiPoint3_86a7b0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Actor86a7b0
{
public:
    float GetHeight();  // callee at 0x685a30
};

float GetBodyDistanceSquared(Actor86a7b0* a_actor, const NiPoint3_86a7b0& a_position, Actor86a7b0* a_other, const NiPoint3_86a7b0& a_otherPosition);
