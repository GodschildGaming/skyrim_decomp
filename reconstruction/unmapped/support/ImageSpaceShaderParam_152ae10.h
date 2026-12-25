// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceShaderParam, ImageSpaceShaderParam::ImageSpaceShaderParam, ImageSpaceEffectParam, ImageSpaceShaderParam::SLIMode, ImageSpaceShaderParam::vertexConstantGroup, ImageSpaceShaderParam::vertexConstantGroupSize, ImageSpaceShaderParam::pixelConstantGroup, ImageSpaceShaderParam::pixelConstantGroupSize, ImageSpaceShaderParam::textures, ImageSpaceShaderParam::textureFilterModes: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderTextureRef, ShaderTextureRef::ptr, ShaderArrayBase, ShaderArrayBase::data, ShaderArrayBase::capacity, ShaderArrayBase::firstFreeEntry, ShaderArrayBase::size, ShaderArrayBase::growthSize, ShaderTextureArray, ShaderFilterModeArray, ImageSpaceShaderParam::unk08, ImageSpaceShaderParam::unk10, ImageSpaceShaderParam::unk18, ImageSpaceShaderParam::unk20, ImageSpaceShaderParam::unk24, ImageSpaceShaderParam::unk28, ImageSpaceShaderParam::unk2C, ImageSpaceShaderParam::unk3C, ImageSpaceShaderParam::unk4C, ImageSpaceShaderParam::ResizeConstantGroup, ImageSpaceShaderParam::SetPixelConstant: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam();
};
static_assert(sizeof(ImageSpaceEffectParam) == 0x08, "ImageSpaceEffectParam size");

struct ShaderTextureRef
{
    ShaderTextureRef() : ptr(nullptr) {}
    ~ShaderTextureRef();

    void* ptr;  // 00
};
static_assert(sizeof(ShaderTextureRef) == 0x08, "ShaderTextureRef size");

template <class T>
class ShaderArrayBase
{
public:
    ShaderArrayBase(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
        : capacity(static_cast<std::uint16_t>(a_maxSize))
        , firstFreeEntry(0)
        , size(0)
        , growthSize(static_cast<std::uint16_t>(a_growBy))
    {
        if (capacity > 0) {
            data = new T[capacity];
        } else {
            data = nullptr;
        }
    }

    virtual ~ShaderArrayBase()
    {
        delete[] data;
    }

    T* data;                      // 08
    std::uint16_t capacity;       // 10
    std::uint16_t firstFreeEntry; // 12
    std::uint16_t size;           // 14
    std::uint16_t growthSize;     // 16
};
static_assert(sizeof(ShaderArrayBase<void*>) == 0x18, "ShaderArrayBase size");

class ShaderTextureArray : public ShaderArrayBase<ShaderTextureRef>
{
public:
    ShaderTextureArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
        : ShaderArrayBase(a_maxSize, a_growBy)
    {
    }

    ~ShaderTextureArray() override;
};
static_assert(sizeof(ShaderTextureArray) == 0x18, "ShaderTextureArray size");

class ShaderFilterModeArray : public ShaderArrayBase<std::uint32_t>
{
public:
    ShaderFilterModeArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
        : ShaderArrayBase(a_maxSize, a_growBy)
    {
    }

    ~ShaderFilterModeArray() override;
};
static_assert(sizeof(ShaderFilterModeArray) == 0x18, "ShaderFilterModeArray size");

class ImageSpaceShaderParam : public ImageSpaceEffectParam
{
public:
    ImageSpaceShaderParam();
    ~ImageSpaceShaderParam() override;

    // Allocates room for the given numbers of four-component constants.
    void ResizeConstantGroup(std::int32_t a_vertexCount, std::int32_t a_pixelCount);  // callee at 0x150b630
    // Stores one four-component pixel shader constant.
    void SetPixelConstant(std::int32_t a_index, float a_x, float a_y, float a_z, float a_w);  // callee at 0x152b170

    std::uint32_t unk08;                     // 08
    bool SLIMode;                            // 0C
    std::uint64_t unk10;                     // 10
    std::uint64_t unk18;                     // 18
    std::uint8_t unk20;                      // 20
    std::uint32_t unk24;                     // 24
    float unk28;                             // 28
    std::uint32_t unk2C;                     // 2C
    float* vertexConstantGroup;              // 30
    std::uint32_t vertexConstantGroupSize;   // 38
    std::uint32_t unk3C;                     // 3C
    float* pixelConstantGroup;               // 40
    std::uint32_t pixelConstantGroupSize;    // 48
    std::uint32_t unk4C;                     // 4C
    ShaderTextureArray textures;             // 50
    ShaderFilterModeArray textureFilterModes; // 68
};
static_assert(offsetof(ImageSpaceShaderParam, SLIMode) == 0x0C, "ImageSpaceShaderParam::SLIMode offset");
static_assert(offsetof(ImageSpaceShaderParam, unk20) == 0x20, "ImageSpaceShaderParam::unk20 offset");
static_assert(offsetof(ImageSpaceShaderParam, vertexConstantGroup) == 0x30, "ImageSpaceShaderParam::vertexConstantGroup offset");
static_assert(offsetof(ImageSpaceShaderParam, pixelConstantGroup) == 0x40, "ImageSpaceShaderParam::pixelConstantGroup offset");
static_assert(offsetof(ImageSpaceShaderParam, textures) == 0x50, "ImageSpaceShaderParam::textures offset");
static_assert(offsetof(ImageSpaceShaderParam, textureFilterModes) == 0x68, "ImageSpaceShaderParam::textureFilterModes offset");
static_assert(sizeof(ImageSpaceShaderParam) == 0x80, "ImageSpaceShaderParam size");
