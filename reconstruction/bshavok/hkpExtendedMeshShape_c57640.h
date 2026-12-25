// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpExtendedMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpExtendedMeshShape::GetFirstKey: CRASHLOGGER_PDB(59818@2026.10.24)
// IsDegenerate, g_degenerateTriangleTolerance, unk20, vertices, GetNumChildShapes, GetFirstKey, GetNextKey, GetCollisionFilterInfo, GetChildShape, unk28, trianglesSubparts, shapesSubparts: GUESS(low); offsets and sizes are from the listing
// TriangleShape, ShapeBuffer, MeshShapeContainer: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpExtendedMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

hkBool IsDegenerate(const hkVector4& a_a, const hkVector4& a_b, const hkVector4& a_c, float a_tolerance);  // callee at 0xb3e920
extern float g_degenerateTriangleTolerance;

struct TriangleShape : public hkpShape
{
    std::uint8_t unk20[0x10];  // 20
    hkVector4    vertices[3];  // 30
};

struct ShapeBuffer
{
    alignas(16) std::uint8_t bytes[0x200];  // 00
};

class MeshShapeContainer
{
public:
    virtual ~MeshShapeContainer();
    virtual std::int32_t         GetNumChildShapes() const;
    virtual std::uint32_t        GetFirstKey() const;
    virtual std::uint32_t        GetNextKey(std::uint32_t a_key) const;
    virtual std::uint32_t        GetCollisionFilterInfo(std::uint32_t a_key) const;
    virtual const TriangleShape* GetChildShape(std::uint32_t a_key, ShapeBuffer& a_buffer) const;
};

class hkpExtendedMeshShape : public hkpShape, public MeshShapeContainer
{
public:
    std::uint32_t GetFirstKey() const override;

    std::uint8_t   unk28[0xD8];        // 28
    hkArray<void*> trianglesSubparts;  // 100
    hkArray<void*> shapesSubparts;     // 110
};
