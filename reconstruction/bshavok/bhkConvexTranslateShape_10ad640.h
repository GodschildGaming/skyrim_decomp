// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTranslateShape: STANDIN EXE_RTTI; class name from the virtual table
// bhkConvexTranslateShape::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkConvexTranslateShape::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// bhkConvexTranslateShapeCinfo, bhkConvexTranslateShapeCinfo::childShape, bhkConvexTranslateShapeCinfo::translation: STANDIN GUESS(low); the settings record of this shape
// ScaleVector, a_vector, a_scale, lanes: GUESS(low)
#pragma once

#include "bhkConvexShape_1083c10.h"

// The settings of a moved convex shape: the shape it moves and how far.
struct bhkConvexTranslateShapeCinfo : bhkConvexShapeCinfo
{
    void*     childShape;   // 08
    hkVector4 translation;  // 10
};
static_assert(offsetof(bhkConvexTranslateShapeCinfo, childShape) == 0x8, "bhkConvexTranslateShapeCinfo childShape offset");
static_assert(offsetof(bhkConvexTranslateShapeCinfo, translation) == 0x10, "bhkConvexTranslateShapeCinfo translation offset");

// Multiplies all four lanes at once, as the Havok vector type does.
inline void ScaleVector(hkVector4& a_vector, float a_scale)
{
    __m128& lanes = reinterpret_cast<__m128&>(a_vector.quad);
    // The vector intrinsics scale the four lanes in one multiplication.
    lanes = _mm_mul_ps(lanes, _mm_set1_ps(a_scale));
}

class bhkConvexTranslateShape : public bhkConvexShape
{
public:
    void                          LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x10ad640
    bhkConvexTranslateShapeCinfo* Unk_2F(bool& a_created) override;         // 2F
};
