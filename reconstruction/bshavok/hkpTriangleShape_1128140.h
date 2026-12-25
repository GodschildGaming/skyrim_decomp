// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleMeshShape, hkpTriangleShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSimpleMeshShape::GetFirstKey, hkpSimpleMeshShape::GetNextKey, hkpSimpleMeshShape::GetChildShape: CRASHLOGGER_PDB(59818@2026.10.24)
// IsDegenerate, SetTransformedPosition, Triangle, a, b, c, weldingInfo, radius, unk24, weldingType, isExtruded, vertices, extrusion, GetChildShape, g_degenerateTriangleTolerance, GetAabb, unk28, triangles, unk50: GUESS(low); offsets and sizes are from the listing
// MeshShapeContainer: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpTriangleShape (hkpConvexShape, hkpSphereRepShape); hkpSimpleMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

hkBool IsDegenerate(const hkVector4& a_a, const hkVector4& a_b, const hkVector4& a_c, float a_tolerance);  // callee at 0xb3e920
void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

struct Triangle
{
    std::int32_t  a;            // 00
    std::int32_t  b;            // 04
    std::int32_t  c;            // 08
    std::uint16_t weldingInfo;  // 0C
};

class hkpTriangleShape : public hkpShape
{
public:
    // A triangle with no extrusion yet.
    hkpTriangleShape(float a_radius, std::uint16_t a_weldingInfo, std::uint8_t a_weldingType) :
        hkpShape(3),
        radius(a_radius),
        weldingInfo(a_weldingInfo),
        weldingType(a_weldingType),
        isExtruded(0)
    {
        extrusion.quad = _mm_setzero_ps();  // all four lanes are zero
    }
    ~hkpTriangleShape() override;

    static void* operator new(std::size_t, void* a_place) { return a_place; }

    float         radius;       // 20
    std::uint8_t  unk24[0x4];   // 24
    std::uint16_t weldingInfo;  // 28
    std::uint8_t  weldingType;  // 2A
    std::uint8_t  isExtruded;   // 2B
    hkVector4     vertices[3];  // 30
    hkVector4     extrusion;    // 60
};

class MeshShapeContainer : public hkpShapeContainer
{
public:
    virtual const hkpShape* GetChildShape(std::uint32_t a_key, void* a_buffer) const;
};

extern float g_degenerateTriangleTolerance;

class hkpSimpleMeshShape : public hkpShape, public MeshShapeContainer
{
public:
    virtual void    GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const;
    std::uint32_t   GetFirstKey() const override;
    std::uint32_t   GetNextKey(std::uint32_t a_key) const override;
    const hkpShape* GetChildShape(std::uint32_t a_key, void* a_buffer) const override;

    std::uint8_t       unk28[0x8];   // 28
    hkArray<hkVector4> vertices;     // 30
    hkArray<Triangle>  triangles;    // 40
    std::uint8_t       unk50[0x10];  // 50
    float              radius;       // 60
    std::uint8_t       weldingType;  // 64
};
