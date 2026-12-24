// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; the field names follow the PDB layout.
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceTexture, texture, renderTarget, unk0C, filterMode, clampMode, isAcquired, NiSourceTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// g_adaptedLight20d7608: GUESS(low); the tone mapping effect keeps the adapted light level of the last frame in it
#pragma once

#include <cstddef>
#include <cstdint>

class NiSourceTexture;

// A texture or render target of the image space effects. The merged ImageSpaceEffectDepthOfField_1550840.h
// holds the same class as opaque bytes, so it cannot give the render target its start value.
class ImageSpaceTexture
{
public:
    ~ImageSpaceTexture();  // callee at 0x1554ed0, declared only

    NiSourceTexture* texture = nullptr;  // 00
    std::int32_t renderTarget = -1;      // 08
    std::uint32_t unk0C = 0;             // 0C
    std::uint32_t filterMode = 0;        // 10
    std::uint32_t clampMode = 0;         // 14
    bool isAcquired = false;             // 18
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");
static_assert(offsetof(ImageSpaceTexture, renderTarget) == 0x08, "ImageSpaceTexture::renderTarget offset");
static_assert(offsetof(ImageSpaceTexture, isAcquired) == 0x18, "ImageSpaceTexture::isAcquired offset");

// The functions at 0x152e220, 0x153b680 and 0x153d120 use this texture.
// The merged StaticObjectWrappers.h names the same address StaticData20d7608, as storage without a type.
extern ImageSpaceTexture g_adaptedLight20d7608;
