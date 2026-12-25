// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTriangleShape: EXE_RTTI
// bhkTriangleShape: STANDIN EXE_RTTI; only the slots the load function uses
// bhkTriangleShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkTriangleShape::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkTriangleShapeCinfo, vertices: STANDIN GUESS(low); the settings record of this shape
// ScaleLanes, a_vector, a_scale, i: GUESS(low)
// kVersionLengthScale, kOldLengthScale: from bshavok/bhkPlaneShape_10b1730.h, labelled there
// bhkConvexShape, bhkConvexShapeCinfo, a_stream: from bshavok/bhkConvexTransformShape_10acb20.h, labelled there
// SwapEndian, NiStream, hkVector4: from bshavok/bhkOrientHingedBodyAction_10c07b0.h, bshavok/bhkRigidBody.h and bshavok/hkVector4.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkPlaneShape_10b1730.h"

// Multiplies each of the four floats by one factor. The plane scales its vectors as whole vectors instead.
inline void ScaleLanes(hkVector4& a_vector, const float& a_scale)
{
    for (std::int32_t i = 0; i < 4; ++i) {
        a_vector.quad[i] *= a_scale;
    }
}

struct bhkTriangleShapeCinfo : bhkConvexShapeCinfo
{
    hkVector4 vertices[3];  // 10
};
static_assert(offsetof(bhkTriangleShapeCinfo, vertices) == 0x10, "bhkTriangleShapeCinfo vertices offset");

class bhkTriangleShape : public bhkConvexShape
{
public:
    void LoadBinary(NiStream& a_stream) override;             // 18, compared: 0x10b21a0
    bhkTriangleShapeCinfo* Unk_2F(bool& a_created) override;  // 2F
};
