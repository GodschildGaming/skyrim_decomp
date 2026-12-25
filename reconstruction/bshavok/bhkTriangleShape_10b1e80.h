// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTriangleShape, hkpTriangleShape: EXE_RTTI
// bhkTriangleShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// kShapeTypeTriangle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkpShapeType::kTriangle there
// kInitialUnk2A: GUESS(low); describes where the constructor puts it
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

struct bhkTriangleShapeCinfo : bhkConvexShapeCinfo
{
    alignas(16) CinfoVector unk10[3];  // 10
};
static_assert(sizeof(bhkTriangleShapeCinfo) == 0x40, "the allocation size the wrapper requests");

const std::uint32_t kShapeTypeTriangle = 3;
// The value a new triangle has at 2A.
const std::uint8_t kInitialUnk2A = 6;

class hkpTriangleShape : public hkpConvexShape
{
public:
    hkpTriangleShape(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third)
        : hkpConvexShape(kShapeTypeTriangle, kDefaultConvexRadius)
    {
        CopyVector(unk30[0], a_first);
        CopyVector(unk30[1], a_second);
        CopyVector(unk30[2], a_third);
        unk28 = 0;
        unk2A = kInitialUnk2A;
        unk2B = 0;
        reinterpret_cast<__m128&>(unk60.quad) = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    std::uint16_t unk28;     // 28
    std::uint8_t  unk2A;     // 2A
    std::uint8_t  unk2B;     // 2B
    hkVector4     unk30[3];  // 30
    hkVector4     unk60;     // 60
};
static_assert(sizeof(hkpTriangleShape) == 0x70, "the allocation size the wrapper requests");
