// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTextureSet: shared header declarations/NiObject.h for its base NiObject.
// BGSTextureSet, BGSTextureSet::~BGSTextureSet, BGSTextureSet::GetTexturePath, BGSTextureSet::SetTexture, BGSTextureSet::SetTexturePath, BGSTextureSet::textures, BGSTextureSet::decalData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTextureSet, BSTextureSet::~BSTextureSet, BSTextureSet::GetTexturePath, BSTextureSet::SetTexture, BSTextureSet::SetTexturePath: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Texture, kDiffuse, kNormal, kEnvironmentMask, kGlowMap, kHeight, kEnvironment, kMultilayer, kBacklightMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTextureSet::SetTexturePath: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject, TESBoundObject::~TESBoundObject, TESTexture, TESTexture::~TESTexture, TESTexture::textureName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESBoundObject::unk08, TESTexture::SetTextureName, BGSTextureSet::unk0C8, kTexturePathContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"

class NiSourceTexture;

// What a texture is used for. The record stores the textures in another order.
enum Texture : std::int32_t
{
    kDiffuse = 0,
    kNormal = 1,
    kEnvironmentMask = 2,
    kGlowMap = 3,
    kHeight = 4,
    kEnvironment = 5,
    kMultilayer = 6,
    kBacklightMask = 7
};

// Allocation context that a new texture path is stored under.
constexpr std::uint32_t kTexturePathContext = 0x65;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BSTextureSet : public NiObject
{
public:
    ~BSTextureSet() override;
    virtual const char* GetTexturePath(Texture a_texture) = 0;                             // 25
    virtual void        SetTexture(Texture a_texture, NiSourceTexture* a_srcTexture) = 0;  // 26
    virtual void        SetTexturePath(Texture a_texture, const char* a_path) = 0;         // 27
};
static_assert(sizeof(BSTextureSet) == 0x10, "BSTextureSet size");

class TESTexture
{
public:
    virtual ~TESTexture();

    void SetTextureName(const char* a_path);  // callee at 0x1f3420

    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// The merged views of this class do not have the base that these two functions override.
class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    ~BGSTextureSet() override;
    const char* GetTexturePath(Texture a_texture) override;                       // compared: 0x32d880
    void        SetTexture(Texture a_texture, NiSourceTexture* a_srcTexture) override;
    void        SetTexturePath(Texture a_texture, const char* a_path) override;  // compared: 0x32da00

    TESTexture   textures[8];     // 40
    void*        decalData;       // C0
    std::uint8_t unk0C8[0x68];    // C8
};
static_assert(offsetof(BGSTextureSet, textures) == 0x40, "BGSTextureSet::textures offset");
static_assert(sizeof(BGSTextureSet) == 0x130, "BGSTextureSet size");
