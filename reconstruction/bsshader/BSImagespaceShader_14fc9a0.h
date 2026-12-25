// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add (see Adapted bodies).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add, from reconstruction/bscore/BSTArray_3aa130.h (author-permission)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI, BSShader, ImageSpaceEffect, BSImagespaceShader: EXE_RTTI
// BSImagespaceShaderISDepthOfFieldBlurHCS, BSImagespaceShaderISDepthOfFieldBlurVCS, BSImagespaceShaderISParallaxMaskBlurHCS, BSImagespaceShaderISParallaxMaskBlurVCS, BSImagespaceShaderISVolumetricLightingBlurHCS, BSImagespaceShaderISVolumetricLightingBlurVCS, BSImagespaceShaderReflectionBlurHCS, BSImagespaceShaderReflectionBlurVCS: EXE_RTTI
// BSImagespaceShaderNoiseNormalmap, BSImagespaceShaderNoiseScrollAndBlend, BSImagespaceShaderWaterDisplacementNormals, BSImagespaceShaderWaterDisplacementTexOffset, BSImagespaceShaderWaterRainHeightmap, BSImagespaceShaderWaterSmoothHeightmap, BSImagespaceShaderWaterWadingHeightmap: EXE_RTTI
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPrimitiveArray, effectTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReloadShaders, data, pBuffer, iAllocSize, iSize, pAllocator, SetSize, QSize, Reserve, Larger, kNotFound: GUESS(low)
// CreateShaders, className, fileName, technique, constants, textures, outputs, unk138, computeOnly, hasComputeShader: GUESS(low); named after what the constructors store there
// kBlurComputeFile, kNoiseFile, kWaterDisplacementFile, kOutputScreenInfosConstant, kDynamicResolutionRangeConstant, kImageTexture, kDepthTexture, kOutputBuffer: GUESS(low) STANDIN
// kTexScroll0Constant, kTexScroll1Constant, kTexScroll2Constant, kNoiseScaleConstant, kTexScaleConstant, kAmplitudeConstant, kNoiseMapTexture, kTimeConstant: GUESS(low) STANDIN
// kBlendAmountConstant, kTextureOffsetConstant, kDampConstant, kRainVarsConstant, kWadingVarsConstant, kDisplacementTexture, kDisplacementSamplerTexture, kHeightTexture: GUESS(low) STANDIN
// kDepthOfFieldBlurHCSName, kDepthOfFieldBlurHCSClassName, kDepthOfFieldBlurVCSName, kDepthOfFieldBlurVCSClassName, kParallaxMaskBlurHCSName, kParallaxMaskBlurHCSClassName, kParallaxMaskBlurVCSName, kParallaxMaskBlurVCSClassName: GUESS(low) STANDIN
// kVolumetricLightingBlurHCSName, kVolumetricLightingBlurHCSClassName, kVolumetricLightingBlurVCSName, kVolumetricLightingBlurVCSClassName, kReflectionBlurHCSName, kReflectionBlurHCSClassName, kReflectionBlurVCSName, kReflectionBlurVCSClassName: GUESS(low) STANDIN
// kNoiseNormalmapName, kNoiseNormalmapClassName, kNoiseScrollAndBlendName, kNoiseScrollAndBlendClassName, kWaterDisplacementNormalsName, kWaterDisplacementNormalsClassName, kWaterDisplacementTexOffsetName, kWaterDisplacementTexOffsetClassName: GUESS(low) STANDIN
// kWaterRainHeightmapName, kWaterRainHeightmapClassName, kWaterSmoothHeightmapName, kWaterSmoothHeightmapClassName, kWaterWadingHeightmapName, kWaterWadingHeightmapClassName: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The index an array add returns when there is no room.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// The larger of two values.
template <class T>
T Larger(T a_left, T a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// The element count of an engine array and its shared growth steps.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    ~BSTArrayBase();

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20
    void Reserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();

    void* QBuffer() { return pBuffer; }
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void* pBuffer;             // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator to forward to.
    BSTArrayAllocatorFunctor(A* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    std::uint32_t QSize() const { return iSize; }

    // Grows the block to hold a_newSize elements.
    void Reserve(std::uint32_t a_newSize)
    {
        BSTArrayBase::Reserve(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), a_newSize, sizeof(T));
    }

    // Appends an element built from a_arg; returns its index, or kNotFound when there is no room.
    template <class U>
    std::uint32_t Add(U a_arg)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }
};
static_assert(sizeof(BSTArray<const char*>) == 0x18, "BSTArray size");

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    void SetSize(std::uint32_t a_size);  // callee at 0x150b8f0

    T* data;                // 08
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t unk08;  // 08
};

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();
};

class BSReloadShaderI
{
public:
    virtual void ReloadShaders();
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    ~BSShader() override;

    std::uint8_t unk20[0x70];  // 20
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();

    std::uint8_t unk08[0x38];                  // 08
    NiTPrimitiveArray<void*> effectTextures;  // 40
    std::uint8_t unk58[0x30];                  // 58
    bool unk88;                                // 88
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// A shader that draws or computes one full-screen step.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    explicit BSImagespaceShader(const char* a_name);  // callee at 0x1564680
    ~BSImagespaceShader() override;

    void CreateShaders();  // callee at 0x1565200

    const char* className;             // 120
    const char* fileName;              // 128
    std::uint32_t unk130;              // 130
    std::uint8_t technique;            // 134
    BSTArray<const char*> unk138;      // 138
    BSTArray<const char*> constants;   // 150
    BSTArray<const char*> textures;    // 168
    BSTArray<const char*> outputs;     // 180
    void* unk198;                      // 198
    bool computeOnly;                  // 1A0
    bool hasComputeShader;             // 1A1
};
static_assert(offsetof(BSImagespaceShader, className) == 0x120, "className offset");
static_assert(offsetof(BSImagespaceShader, outputs) == 0x180, "outputs offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");

class BSImagespaceShaderISDepthOfFieldBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDepthOfFieldBlurHCS();
};

class BSImagespaceShaderISDepthOfFieldBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDepthOfFieldBlurVCS();
};

class BSImagespaceShaderISParallaxMaskBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISParallaxMaskBlurHCS();
};

class BSImagespaceShaderISParallaxMaskBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISParallaxMaskBlurVCS();
};

class BSImagespaceShaderISVolumetricLightingBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISVolumetricLightingBlurHCS();
};

class BSImagespaceShaderISVolumetricLightingBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISVolumetricLightingBlurVCS();
};

class BSImagespaceShaderReflectionBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurHCS();
};

class BSImagespaceShaderReflectionBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurVCS();
};

class BSImagespaceShaderNoiseNormalmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderNoiseNormalmap();
};

class BSImagespaceShaderNoiseScrollAndBlend : public BSImagespaceShader
{
public:
    BSImagespaceShaderNoiseScrollAndBlend();
};

class BSImagespaceShaderWaterDisplacementNormals : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementNormals();
};

class BSImagespaceShaderWaterDisplacementTexOffset : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementTexOffset();
};

class BSImagespaceShaderWaterRainHeightmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterRainHeightmap();
};

class BSImagespaceShaderWaterSmoothHeightmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterSmoothHeightmap();
};

class BSImagespaceShaderWaterWadingHeightmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterWadingHeightmap();
};

// Shader files, and the constants, textures and outputs the shaders ask for by name.
extern const char kBlurComputeFile[];
extern const char kNoiseFile[];
extern const char kWaterDisplacementFile[];
extern const char kOutputScreenInfosConstant[];
extern const char kDynamicResolutionRangeConstant[];
extern const char kImageTexture[];
extern const char kDepthTexture[];
extern const char kOutputBuffer[];
extern const char kTexScroll0Constant[];
extern const char kTexScroll1Constant[];
extern const char kTexScroll2Constant[];
extern const char kNoiseScaleConstant[];
extern const char kTexScaleConstant[];
extern const char kAmplitudeConstant[];
extern const char kNoiseMapTexture[];
extern const char kTimeConstant[];
extern const char kBlendAmountConstant[];
extern const char kTextureOffsetConstant[];
extern const char kDampConstant[];
extern const char kRainVarsConstant[];
extern const char kWadingVarsConstant[];
extern const char kDisplacementTexture[];
extern const char kDisplacementSamplerTexture[];
extern const char kHeightTexture[];

// The name and the class name of each shader.
extern const char kDepthOfFieldBlurHCSName[];
extern const char kDepthOfFieldBlurHCSClassName[];
extern const char kDepthOfFieldBlurVCSName[];
extern const char kDepthOfFieldBlurVCSClassName[];
extern const char kParallaxMaskBlurHCSName[];
extern const char kParallaxMaskBlurHCSClassName[];
extern const char kParallaxMaskBlurVCSName[];
extern const char kParallaxMaskBlurVCSClassName[];
extern const char kVolumetricLightingBlurHCSName[];
extern const char kVolumetricLightingBlurHCSClassName[];
extern const char kVolumetricLightingBlurVCSName[];
extern const char kVolumetricLightingBlurVCSClassName[];
extern const char kReflectionBlurHCSName[];
extern const char kReflectionBlurHCSClassName[];
extern const char kReflectionBlurVCSName[];
extern const char kReflectionBlurVCSClassName[];
extern const char kNoiseNormalmapName[];
extern const char kNoiseNormalmapClassName[];
extern const char kNoiseScrollAndBlendName[];
extern const char kNoiseScrollAndBlendClassName[];
extern const char kWaterDisplacementNormalsName[];
extern const char kWaterDisplacementNormalsClassName[];
extern const char kWaterDisplacementTexOffsetName[];
extern const char kWaterDisplacementTexOffsetClassName[];
extern const char kWaterRainHeightmapName[];
extern const char kWaterRainHeightmapClassName[];
extern const char kWaterSmoothHeightmapName[];
extern const char kWaterSmoothHeightmapClassName[];
extern const char kWaterWadingHeightmapName[];
extern const char kWaterWadingHeightmapClassName[];
