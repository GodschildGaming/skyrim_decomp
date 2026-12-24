// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// TESLandTexture: EXE_RTTI; the product named by the factory's type descriptor
// textureSet, havokData, materialType, specularExponent, shaderTextureIndex, textureGrassList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLandTexture::TESLandTexture: GUESS(low); the inlined constructor
// BGSTextureSet, BGSMaterialType, TESGrass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// TEXTURE_HAVOK_DATA, friction, restitution: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header has two 32-bit values, but the constructor sets two bytes
// TESLandTexture::unk2A, TESLandTexture::unk2C, TESLandTexture::unk39, TESLandTexture::unk3A: GUESS(low); bytes the constructor leaves alone
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSMaterialType;
class BGSTextureSet;
class TESGrass;

struct TEXTURE_HAVOK_DATA
{
    std::uint8_t friction;     // 0
    std::uint8_t restitution;  // 1
};
static_assert(sizeof(TEXTURE_HAVOK_DATA) == 0x2, "TEXTURE_HAVOK_DATA size");

class TESLandTexture : public TESForm
{
public:
    // Starts with no grass, texture set or material, and with 30 for the friction, the restitution and the
    // specular exponent.
    TESLandTexture()
    {
        formType = FormType::LandTexture;
        SetFormFlag(true);
        textureSet = nullptr;
        havokData.friction = 30;
        havokData.restitution = 30;
        materialType = nullptr;
        specularExponent = 30;
        shaderTextureIndex = 0;
    }
    ~TESLandTexture() override;

    BGSTextureSet* textureSet;                 // 20
    TEXTURE_HAVOK_DATA havokData;              // 28
    std::uint16_t unk2A;                       // 2A
    std::uint32_t unk2C;                       // 2C
    BGSMaterialType* materialType;             // 30
    std::int8_t specularExponent;              // 38
    std::uint8_t unk39;                        // 39
    std::uint16_t unk3A;                       // 3A
    std::int32_t shaderTextureIndex;           // 3C
    BSSimpleList<TESGrass*> textureGrassList;  // 40
};
static_assert(offsetof(TESLandTexture, textureSet) == 0x20, "TESLandTexture::textureSet offset");
static_assert(offsetof(TESLandTexture, havokData) == 0x28, "TESLandTexture::havokData offset");
static_assert(offsetof(TESLandTexture, materialType) == 0x30, "TESLandTexture::materialType offset");
static_assert(offsetof(TESLandTexture, specularExponent) == 0x38, "TESLandTexture::specularExponent offset");
static_assert(offsetof(TESLandTexture, shaderTextureIndex) == 0x3C, "TESLandTexture::shaderTextureIndex offset");
static_assert(offsetof(TESLandTexture, textureGrassList) == 0x40, "TESLandTexture::textureGrassList offset");
static_assert(sizeof(TESLandTexture) == 0x50, "the allocation size the creator requests");
