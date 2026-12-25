// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the class layout and its constructor are copied from the merged header named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSShaderMaterial::BSShaderMaterial, from reconstruction/bsshader/BSShaderMaterial_1575830.h.
// BSShaderMaterial, BSShaderMaterial::Create, BSShaderMaterial::CopyMembers, BSShaderMaterial::DoIsCopy, BSShaderMaterial::ComputeCRC32, BSShaderMaterial::GetDefault, BSShaderMaterial::GetFeature, BSShaderMaterial::GetType, BSShaderMaterial::Feature, BSShaderMaterial::Type, NiPoint2, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, texCoordOffset, texCoordScale, hashKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, unk34: GUESS(low)
// The merged BSShaderMaterial headers are not used: none of them has the heap operator that the compared function calls.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A pair of texture coordinates.
struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

// The base that counts references to a material.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount{0};  // 00
};

// The base of the shader materials: two texture coordinate transforms and a hash.
class BSShaderMaterial : public BSIntrusiveRefCounted
{
public:
    enum class Feature { kDefault = 0 };
    enum class Type { kBase = 0, kEffect = 1, kLighting = 2, kWater = 3 };

    // Takes the object from the engine heap, which may return null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSShaderMaterial() : hashKey(0xFFFFFFFF)
    {
        texCoordOffset[0].x = 0.0f;
        texCoordOffset[1].x = 0.0f;
        texCoordOffset[0].y = 0.0f;
        texCoordOffset[1].y = 0.0f;
        texCoordScale[0].x = 1.0f;
        texCoordScale[1].x = 1.0f;
        texCoordScale[0].y = 1.0f;
        texCoordScale[1].y = 1.0f;
    }
    virtual ~BSShaderMaterial();                                 // 00
    virtual BSShaderMaterial* Create();                          // 01, compared: 0x1575620
    virtual void CopyMembers(BSShaderMaterial* a_other);         // 02
    virtual bool DoIsCopy(BSShaderMaterial* a_other);            // 03
    virtual std::uint32_t ComputeCRC32(std::uint32_t a_seed);    // 04
    virtual BSShaderMaterial* GetDefault();                      // 05
    virtual Feature GetFeature() const;                          // 06
    virtual Type GetType() const;                                // 07

    NiPoint2 texCoordOffset[2];  // 0C
    NiPoint2 texCoordScale[2];   // 1C
    std::uint32_t hashKey;       // 2C
    std::uint32_t unk30;         // 30
    std::uint32_t unk34;         // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");
static_assert(offsetof(BSShaderMaterial, texCoordOffset) == 0x0C, "texCoordOffset offset");
static_assert(offsetof(BSShaderMaterial, hashKey) == 0x2C, "hashKey offset");
