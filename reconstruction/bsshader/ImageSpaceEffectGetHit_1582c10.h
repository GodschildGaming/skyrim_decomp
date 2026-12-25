// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ImageSpaceEffectGetHit, ImageSpaceEffectGetHit::Setup, ImageSpaceShaderParam, ImageSpaceShaderParam::vertexConstantGroup, ImageSpaceShaderParam::vertexConstantGroupSize, ImageSpaceShaderParam::pixelConstantGroup, ImageSpaceShaderParam::pixelConstantGroupSize, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffect, ImageSpaceEffect::EffectInput, ImageSpaceEffect::Render, ImageSpaceEffect::Setup, ImageSpaceEffect::active, ImageSpaceEffect::unk09, ImageSpaceEffect::effects, ImageSpaceEffect::effectParams, ImageSpaceEffect::effectTextures, ImageSpaceEffect::effectInputs, ImageSpaceEffect::unk70, ImageSpaceEffect::unk88, ImageSpaceManager::ImageSpaceEffectEnum, ImageSpaceManager::effects, ImageSpaceManager::unk00, ImageSpaceManager::unk08, ImageSpaceManager::unk10, ImageSpaceManager::unk18, Blur5, ISCopy, ISDoubleVision, ImageSpaceShaderParam::unk08, BSImagespaceShader::unk120, BSImagespaceShader::unk128, BSImagespaceShader::unk130, BSImagespaceShader::unk138, BSImagespaceShader::unk140, BSImagespaceShader::unk150, BSImagespaceShader::unk158, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceManager, ImageSpaceEffectParam, ImageSpaceTexture, BSImagespaceShader, BSShader, BSTriShape, NiTPrimitiveArray, MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function150b630, Function1553df0, Function1554150, Function1554270, Function1554310, HeapInstance, Resize, StoreAt, ItemAt, GetWidth, GetHeight, g_memoryManager369a810, g_memoryManagerState369ac98, items, slotCapacity, endIndex, filledCount, growBy, width, height, ImageSpaceTexture::unk00, unk0C, unk14C, unk50, unk90, textures, kPassCount, kTextureCount, kCopyPass, kFirstBlurPass, kSecondBlurPass, kDoubleVisionPass, kOutputTexture, kInputTexture, kWorkTexture2, kWorkTexture3, kWorkTexture4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);                                          // callee at 0xcde810, not compared here
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);  // callee at 0xcde250, not compared here
    void Deallocate(void* a_block, bool a_alignRequired);                             // callee at 0xcde6a0, not compared here
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// The heap is set up on first use.
inline MemoryManager& HeapInstance()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810;
}

inline void* operator new[](std::size_t a_size)
{
    return HeapInstance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_block) noexcept
{
    HeapInstance().Deallocate(a_block, false);
}

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    void Resize(std::uint32_t a_capacity);  // callee at 0x150b8f0, not compared here

    T ItemAt(std::uint32_t a_index) const
    {
        return items[a_index];
    }

    // Stores an element, moving the end index past it and counting the filled slots.
    void StoreAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= endIndex) {
            endIndex = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++filledCount;
            }
        } else {
            if (a_element) {
                if (!items[a_index]) {
                    ++filledCount;
                }
            } else if (items[a_index]) {
                --filledCount;
            }
        }
        items[a_index] = a_element;
    }

    // 08
    T* items;
    // 10
    std::uint16_t slotCapacity;
    // 12
    std::uint16_t endIndex;
    // 14
    std::uint16_t filledCount;
    // 16
    std::uint16_t growBy;
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "a primitive array takes 0x18 bytes");

class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam();
};

class ImageSpaceShaderParam : public ImageSpaceEffectParam
{
public:
    static void* operator new(std::size_t a_size)
    {
        return HeapInstance().Allocate(a_size, 0, false);
    }

    ImageSpaceShaderParam();  // callee at 0x152ae10, not compared here
    ~ImageSpaceShaderParam() override;

    // Replaces both constant groups with groups of four floats per register. Inlined here;
    // the out-of-line copy at 0x150b630 is not compared in this unit.
    void Function150b630(std::int32_t a_vertexCount, std::int32_t a_pixelCount)
    {
        AutoMemContext context(0x21);
        delete[] vertexConstantGroup;
        delete[] pixelConstantGroup;
        if (a_vertexCount > 0) {
            vertexConstantGroup = new float[4 * a_vertexCount];
            vertexConstantGroupSize = a_vertexCount;
        }
        if (a_pixelCount > 0) {
            pixelConstantGroup = new float[4 * a_pixelCount];
            pixelConstantGroupSize = a_pixelCount;
        }
    }

    // 08
    std::uint32_t unk08;
    // 0C
    std::uint8_t unk0C[0x24];
    // 30
    float* vertexConstantGroup;
    // 38
    std::uint32_t vertexConstantGroupSize;
    // 40
    float* pixelConstantGroup;
    // 48
    std::uint32_t pixelConstantGroupSize;
    // 50
    std::uint8_t unk50[0x30];
};
static_assert(offsetof(ImageSpaceShaderParam, vertexConstantGroup) == 0x30, "vertex group at 0x30");
static_assert(offsetof(ImageSpaceShaderParam, pixelConstantGroup) == 0x40, "pixel group at 0x40");
static_assert(sizeof(ImageSpaceShaderParam) == 0x80, "shader parameters take 0x80 bytes");

class ImageSpaceTexture
{
public:
    // 00
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "a texture slot takes 0x20 bytes");

class BSTriShape;
class ImageSpaceManager;

class ImageSpaceEffect
{
public:
    class EffectInput;

    virtual ~ImageSpaceEffect();                                                        // 00
    virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param);          // 01
    virtual void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param);  // 02

    void Function1553df0(std::uint32_t a_count);  // callee at 0x1553df0, not compared here
    void Function1554150(std::uint32_t a_pass, ImageSpaceEffect* a_shader, ImageSpaceShaderParam* a_param, std::uint32_t a_outputTexture);  // callee at 0x1554150, not compared here
    void Function1554270(std::uint32_t a_pass, std::uint32_t a_texture, std::uint32_t a_flags);  // callee at 0x1554270, not compared here
    void Function1554310(std::uint32_t a_pass, std::uint32_t a_firstTexture, std::uint32_t a_secondTexture, std::uint32_t a_firstFlags, std::uint32_t a_secondFlags);  // callee at 0x1554310, not compared here

    // 08
    bool active;
    // 09
    bool unk09;
    // 10
    NiTPrimitiveArray<ImageSpaceEffect*> effects;
    // 28
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;
    // 40
    NiTPrimitiveArray<ImageSpaceTexture*> effectTextures;
    // 58
    NiTPrimitiveArray<EffectInput*> effectInputs;
    // 70
    NiTPrimitiveArray<std::int32_t> unk70;
    // 88
    bool unk88;
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "an effect takes 0x90 bytes");

// Stand-in for the shader base in front of the effect base of an image-space shader.
class BSShader
{
public:
    virtual ~BSShader();

    // 08
    std::uint8_t unk08[0x88];
};
static_assert(sizeof(BSShader) == 0x90, "the shader base takes 0x90 bytes");

class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    std::int32_t GetWidth() const { return width; }
    std::int32_t GetHeight() const { return height; }

    // 120
    std::uint64_t unk120;
    // 128
    std::uint64_t unk128;
    // 130
    std::uint64_t unk130;
    // 138
    std::uint64_t unk138;
    // 140
    std::uint64_t unk140;
    // 148
    std::int32_t width;
    // 14C
    std::uint32_t unk14C;
    // 150
    std::uint64_t unk150;
    // 158
    std::uint64_t unk158;
    // 160
    std::int32_t height;
};
static_assert(offsetof(BSImagespaceShader, width) == 0x148, "width at 0x148");
static_assert(offsetof(BSImagespaceShader, height) == 0x160, "height at 0x160");

class ImageSpaceManager
{
public:
    enum ImageSpaceEffectEnum
    {
        Blur5 = 10,
        ISCopy = 34,
        ISDoubleVision = 40
    };

    // 00
    std::uint64_t unk00;
    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10;
    // 18
    std::uint64_t unk18;
    // 20
    NiTPrimitiveArray<ImageSpaceEffect*> effects;
};
static_assert(offsetof(ImageSpaceManager, effects) == 0x20, "effects at 0x20");

class ImageSpaceEffectGetHit : public ImageSpaceEffect
{
public:
    enum : std::uint32_t
    {
        kPassCount = 4,
        kTextureCount = 5,
        kCopyPass = 0,
        kFirstBlurPass = 1,
        kSecondBlurPass = 2,
        kDoubleVisionPass = 3,
        kOutputTexture = 0,
        kInputTexture = 1,
        kWorkTexture2 = 2,
        kWorkTexture3 = 3,
        kWorkTexture4 = 4
    };

    void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param) override;  // compared: 0x1582c10

    // 90
    std::uint8_t unk90[0x8];
    // 98
    ImageSpaceTexture textures[0x3];
};
static_assert(sizeof(ImageSpaceEffectGetHit) == 0xF8, "the get-hit effect takes 0xF8 bytes");
