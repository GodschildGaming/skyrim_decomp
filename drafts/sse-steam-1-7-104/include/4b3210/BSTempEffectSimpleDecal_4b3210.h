// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect and NiObject; shared header bscore/MemoryManager.h for the allocator.
// BSTempEffectSimpleDecal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// effect3D, unk158, decalNode, avShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectSimpleDecal::CollectTriangles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry, BSTriShape, BSShaderProperty, BSShaderMaterial, NiProperty, NiRTTI, GetFeature, material, properties, rendererData, vertexDesc, type, kTriShape, kEffect, BSGraphics, TriShape, rawVertexData, rawIndexData, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor, Allocate, Reallocate, Deallocate, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// TriShapeRawData, AcquireRawData, triangleCount, ClipTriangle, AddPolygon, Function2b2640, Functionce0c10, SetCapacity, UsesLODBlendIndices, Feature, kLODBlendFeature, kProperty, Type, g_lightingShaderPropertyRtti33d49d8, g_xyzMask1b54ae0, VertexLayout, desc, kNormalAttribute, kNormalFlags, HasNormals, GetNormalOffset, GetVertexSize, LoadVertexPosition, CrossProduct, MakeVector, ToVector, DecodeByteNormal, ByteToSignedUnit, entries, capacity, size, owner, Slot01, Slot02, Slot03, Slot04, Slot05, unk00, unk10, unk30, unk50, unk130, unk140, unk180: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

#include "../../../../reconstruction/bscore/MemoryManager.h"
#include "../../../../reconstruction/skyrim_shared/tempeffects/BSTempEffect.h"

class NiRTTI;

// The run-time type record of BSLightingShaderProperty.
extern const NiRTTI g_lightingShaderPropertyRtti33d49d8;

class BSShaderMaterial
{
public:
    enum class Feature
    {
        kLODBlendFeature = 19
    };

    virtual ~BSShaderMaterial();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual Feature GetFeature() const;  // 06
};

class NiProperty : public NiObject
{
};

class BSShaderProperty : public NiProperty
{
public:
    std::uint8_t unk10[0x68];  // 10
    // 78
    BSShaderMaterial* material;
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "material offset");

// A heap copy of the two raw buffer pointers of a tri-shape.
struct TriShapeRawData
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t*  rawVertexData;  // 00
    std::uint16_t* rawIndexData;   // 08
};
static_assert(sizeof(TriShapeRawData) == 0x10, "raw data size");

namespace BSGraphics
{
    struct TriShape
    {
        // Returns a new heap copy of the raw vertex and index pointers; the caller deletes it.
        TriShapeRawData* AcquireRawData() const
        {
            auto* const rawData = new TriShapeRawData;
            rawData->rawVertexData = rawVertexData;
            rawData->rawIndexData = rawIndexData;
            return rawData;
        }

        std::uint8_t   unk00[0x20];    // 00
        std::uint8_t*  rawVertexData;  // 20
        std::uint16_t* rawIndexData;   // 28
    };
}

// Reads the packed vertex description of a geometry.
struct VertexLayout
{
    static constexpr std::uint32_t kNormalAttribute = 3;
    static constexpr std::uint64_t kNormalFlags = 0x0200800000000000ULL;

    static bool HasNormals(std::uint64_t a_desc) { return (a_desc & kNormalFlags) != 0; }

    // Byte offset of the normal inside one vertex, or zero when the vertices carry none.
    static std::uint32_t GetNormalOffset(std::uint64_t a_desc)
    {
        return HasNormals(a_desc) ? static_cast<std::uint32_t>((a_desc >> (4 * kNormalAttribute + 2)) & 0x3C) : 0;
    }

    static std::uint32_t GetVertexSize(std::uint64_t a_desc) { return static_cast<std::uint32_t>((a_desc << 2) & 0x3C); }

    std::uint64_t desc;
};

class BSGeometry : public NiObject
{
public:
    enum class Type : std::uint8_t
    {
        kTriShape = 3
    };

    enum
    {
        kProperty,
        kEffect
    };

    std::uint8_t unk10[0x110];  // 10
    // 120
    NiProperty* properties[2];
    void* unk130;  // 130
    BSGraphics::TriShape* rendererData;  // 138
    void* unk140;  // 140
    VertexLayout vertexDesc;  // 148
    Type type;  // 150
};
static_assert(offsetof(BSGeometry, properties) == 0x120, "properties offset");
static_assert(offsetof(BSGeometry, rendererData) == 0x138, "renderer data offset");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "vertex description offset");
static_assert(offsetof(BSGeometry, type) == 0x150, "type offset");

class BSTriShape : public BSGeometry
{
public:
    std::uint16_t triangleCount;  // 158
};
static_assert(offsetof(BSTriShape, triangleCount) == 0x158, "triangle count offset");

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) = 0;
        virtual bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    void Functionce0c10(IAllocatorFunctor& a_helper, std::uint32_t a_have, std::uint32_t a_wanted, std::uint32_t a_itemBytes);

    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes);
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes);
    void Deallocate();

    void*         entries;   // 00
    std::uint32_t capacity;  // 08
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_items) :
        owner(a_items)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) override
    {
        return owner->Allocate(a_count, a_itemBytes);
    }
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) override
    {
        return owner->Reallocate(a_wanted, a_have, a_from, a_moved, a_itemBytes);
    }
    void Deallocate() override
    {
        owner->Deallocate();
    }

    Allocator* owner;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Grows the storage to hold a_count entries.
    void SetCapacity(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        Functionce0c10(functor, capacity, a_count, sizeof(T));
    }
};

// Returns the shared index list used in place of a shape's own indices.
const std::uint16_t* Function2b2640();

class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    // Gathers the triangles of a shape that fall inside the decal volume.
    void CollectTriangles(BSTriShape* a_shape);  // compared: 0x4b3210

    // Clips one triangle to the decal volume; returns the vertex count of what is left.
    std::uint32_t ClipTriangle(const __m128* a_faceNormal, std::uint32_t* a_indices, __m128* a_positions, __m128* a_normals);
    // Adds one clipped polygon; returns false when no more can be taken.
    bool AddPolygon(std::uint32_t a_count, std::uint32_t* a_indices, __m128* a_positions, __m128* a_normals);

    std::uint8_t unk30[0x18];  // 30
    NiAVObject* effect3D;      // 48
    std::uint8_t unk50[0x108];  // 50
    BSTArray<void*> unk158;    // 158
    void* decalNode;           // 170
    BSTriShape* avShape;       // 178
    std::uint8_t unk180[0x60];  // 180
};
static_assert(offsetof(BSTempEffectSimpleDecal, unk158) == 0x158, "triangle array offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "decal size");

// True when the shape's shader is a lighting shader whose material draws with the shared index list.
inline bool UsesLODBlendIndices(const BSGeometry* a_shape)
{
    bool lodBlend = false;
    const auto* property = static_cast<const BSShaderProperty*>(a_shape->properties[BSGeometry::kEffect]);
    if (property && property->GetRTTI() == &g_lightingShaderPropertyRtti33d49d8) {
        const BSShaderMaterial* material = property->material;
        lodBlend = material ? material->GetFeature() == BSShaderMaterial::Feature::kLODBlendFeature : false;
    }
    return lodBlend;
}

inline __m128 LoadVertexPosition(const std::uint8_t* a_vertices, std::uint32_t a_offset)
{
    return _mm_loadu_ps(reinterpret_cast<const float*>(a_vertices + a_offset));
}

// All bits set in the first three lanes, clear in the fourth.
extern const __m128 g_xyzMask1b54ae0;

// The cross product of two vectors, with the fourth lane cleared.
inline __m128 CrossProduct(const __m128& a_lhs, const __m128& a_rhs)
{
    const __m128 lhs = _mm_shuffle_ps(a_lhs, a_lhs, _MM_SHUFFLE(3, 0, 2, 1));
    const __m128 rhs = _mm_shuffle_ps(a_rhs, a_rhs, _MM_SHUFFLE(3, 1, 0, 2));
    const __m128 cross = _mm_sub_ps(_mm_mul_ps(rhs, lhs),
        _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, _MM_SHUFFLE(3, 1, 0, 2)), _mm_shuffle_ps(lhs, lhs, _MM_SHUFFLE(3, 0, 2, 1))));
    return _mm_and_ps(cross, g_xyzMask1b54ae0);
}

// Maps a byte from 0..255 to -1..1.
inline float ByteToSignedUnit(std::uint8_t a_value)
{
    return static_cast<float>(a_value) * (1.0f / 255.0f) * 2.0f - 1.0f;
}

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Unpacks a normal stored as three bytes in the low bits of a word.
inline NiPoint3 DecodeByteNormal(std::uint32_t a_packed)
{
    NiPoint3 normal;
    normal.x = ByteToSignedUnit(static_cast<std::uint8_t>(a_packed));
    normal.y = ByteToSignedUnit(static_cast<std::uint8_t>(a_packed >> 8));
    normal.z = ByteToSignedUnit(static_cast<std::uint8_t>(a_packed >> 16));
    return normal;
}

// Builds a vector from three components, with a zero fourth lane.
inline __m128 MakeVector(float a_x, float a_y, float a_z)
{
    return _mm_movelh_ps(_mm_unpacklo_ps(_mm_load_ss(&a_x), _mm_load_ss(&a_y)), _mm_load_ss(&a_z));
}

// A point as a vector with a zero fourth lane.
inline __m128 ToVector(const NiPoint3& a_point)
{
    return MakeVector(a_point.x, a_point.y, a_point.z);
}
