// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPlaneShape, bhkHeightFieldShape: EXE_RTTI
// bhkPlaneShape, bhkHeightFieldShape: STANDIN EXE_RTTI; only the slots the load function uses
// bhkPlaneShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkPlaneShape::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkPlaneShapeCinfo: STANDIN GUESS(low); the settings record of this shape
// plane, halfExtents, center: GUESS(low); named after what a bounded plane needs, only their offsets are certain
// kVersionLengthScale, kOldLengthScale, ScaleVector, a_vector, a_scale: GUESS(low)
// bhkShape, bhkShapeCinfo, a_stream: from bshavok/bhkConvexTransformShape_10acb20.h, labelled there
// SwapEndian, NiStream, hkVector4: from bshavok/bhkOrientHingedBodyAction_10c07b0.h, bshavok/bhkRigidBody.h and bshavok/hkVector4.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkConvexTransformShape_10acb20.h"

// Files before this version store lengths that are multiplied by the factor below when they are read.
constexpr std::uint32_t kVersionLengthScale = 47;
constexpr float         kOldLengthScale = 0.1f;

// Multiplies all four lanes at once, as the Havok vector type does.
inline void ScaleVector(hkVector4& a_vector, float a_scale)
{
    // The vector intrinsics scale the four lanes in one multiplication.
    _mm_storeu_ps(a_vector.quad, _mm_mul_ps(_mm_loadu_ps(a_vector.quad), _mm_set1_ps(a_scale)));
}

class bhkHeightFieldShape : public bhkShape
{
};

struct bhkPlaneShapeCinfo : bhkShapeCinfo
{
    hkVector4 plane;        // 10
    hkVector4 halfExtents;  // 20
    hkVector4 center;       // 30
};
static_assert(offsetof(bhkPlaneShapeCinfo, plane) == 0x10, "bhkPlaneShapeCinfo plane offset");
static_assert(offsetof(bhkPlaneShapeCinfo, halfExtents) == 0x20, "bhkPlaneShapeCinfo halfExtents offset");
static_assert(offsetof(bhkPlaneShapeCinfo, center) == 0x30, "bhkPlaneShapeCinfo center offset");

class bhkPlaneShape : public bhkHeightFieldShape
{
public:
    void LoadBinary(NiStream& a_stream) override;          // 18, compared: 0x10b1730
    bhkPlaneShapeCinfo* Unk_2F(bool& a_created) override;  // 2F
};
