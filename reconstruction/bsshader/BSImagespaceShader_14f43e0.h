// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add, BSTArray::Reserve and Larger (see Adapted bodies).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425666f0.cpp:49 BSTArray::Add (may have been open while drafting, so it is credited as adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14271e4b0.cpp:66 BSTArray::Reserve (may have been open while drafting, so it is credited as adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 Larger (may have been open while drafting, so it is credited as adapted; CC0-1.0)
// Adapted bodies: BSTArray::Add, from reconstruction/bscore/BSTArray_3aa130.h (author-permission); BSTArray::Add, BSTArray::Reserve and Larger, see the f4_decomp lines above
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI, BSShader, ImageSpaceEffect, ImageSpaceTexture, BSImagespaceShader: EXE_RTTI
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPrimitiveArray, effectTextures, Unk_00, unk09, unk88, unk130, unk1A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name of the same step of NiTArray there
// fxpFilename, active, name, originalShaderName, vsConstantNames, psConstantNames, samplerNames, uavNames, computeShader, isComputeShader: CRASHLOGGER_PDB(59818@2026.10.24)
// data, pBuffer, iAllocSize, iSize, pAllocator, QSize, Reserve, Larger, kNotFound, CreateShaders, SetInput: GUESS(low)
// unk08, unk10, unk20, unk58, unk134: GUESS(low)
// BSImagespaceShaderAlphaBlend, BSImagespaceShaderApplyReflections, BSImagespaceShaderDoubleVision, BSImagespaceShaderRadialBlur, BSImagespaceShaderRadialBlurHigh, BSImagespaceShaderRadialBlurMedium, BSImagespaceShaderReflectionsDebugSpecMask, BSImagespaceShaderReflectionsRayTracing: EXE_RTTI
// BSImagespaceShaderRefraction, BSImagespaceShaderVolumetricLighting, BSImagespaceShaderWaterBlendHeightmaps, BSImagespaceShaderWaterFlow, BSImagespaceShaderWorldMap, BSImagespaceShaderWorldMapNoSkyBlur: EXE_RTTI
// kDepthTexture, kMagnitudeConstant, kScaleConstant, kTimeConstant, kColorConstant, kISAlphaBlendShaderName, kAlphaBlendClassName, kColor1Constant: GUESS(low) STANDIN
// kColor2Constant, kColor3Constant, kColor4Constant, kColor5Constant, kColor6Constant, kColor7Constant, kColor8Constant, kColor9Constant: GUESS(low) STANDIN
// kColor10Constant, kColor11Constant, kColor12Constant, kColor13Constant, kColor14Constant, kColor15Constant, kTintMask0Texture, kTintMask1Texture: GUESS(low) STANDIN
// kTintMask2Texture, kTintMask3Texture, kTintMask4Texture, kTintMask5Texture, kTintMask6Texture, kTintMask7Texture, kTintMask8Texture, kTintMask9Texture: GUESS(low) STANDIN
// kTintMask10Texture, kTintMask11Texture, kTintMask12Texture, kTintMask13Texture, kTintMask14Texture, kTintMask15Texture, kISBlurShaderName, kBlurScaleConstant: GUESS(low) STANDIN
// kBlurOffsetsConstant, kBlurOffsets1Constant, kBlurOffsets2Constant, kImageTexture, kBlurOffsets3Constant, kBlurOffsets4Constant, kBlurOffsets5Constant, kBlurOffsets6Constant: GUESS(low) STANDIN
// kBlurOffsets7Constant, kBlurOffsets8Constant, kBlurOffsets9Constant, kBlurOffsets10Constant, kBlurOffsets11Constant, kBlurOffsets12Constant, kBlurOffsets13Constant, kBlurOffsets14Constant: GUESS(low) STANDIN
// kBlurBrightPassConstant, kAvgLumTexture, kISDoubleVisionShaderName, kDoubleVisionClassName, kBlurParamsConstant, kDoubleVisParamsConstant, kSrc0Texture, kSrc1Texture: GUESS(low) STANDIN
// kTintConstant, kTexelSizeConstant, kISWorldMapShaderName, kWorldMapClassName, kCameraParamsConstant, kDepthParamsConstant, kISWorldMapNoSkyBlurShaderName, kWorldMapNoSkyBlurClassName: GUESS(low) STANDIN
// kISRadialBlurShaderName, kRadialBlurClassName, kParamsConstant, kCenterConstant, kISRadialBlurMediumShaderName, kRadialBlurMediumClassName, kISRadialBlurHighShaderName, kRadialBlurHighClassName: GUESS(low) STANDIN
// kISRefractionShaderName, kRefractionClassName, kISWaterDisplacementShaderName, kBlendAmountConstant, kTextureOffsetConstant, kFDampConstant, kRainVarsConstant, kWadingVarsConstant: GUESS(low) STANDIN
// kISWaterBlendHeightmapsShaderName, kWaterBlendHeightmapsClassName, kHeightMap01Texture, kHeightMap02Texture, kISVolumetricLightingShaderName, kImageSpaceShaderVolumetricLightingClassName, kViewProjConstant, kViewProj1Constant: GUESS(low) STANDIN
// kViewProj2Constant, kViewProj3Constant, kInvViewProjConstant, kInvViewProj1Constant, kInvViewProj2Constant, kInvViewProj3Constant, kShadowSampleParamConstant, kShadowMapProjConstant: GUESS(low) STANDIN
// kShadowMapProj1Constant, kShadowMapProj2Constant, kShadowMapProj3Constant, kShadowMapProj4Constant, kShadowMapProj5Constant, kLightColorIntensityConstant, kShadowMapTexture, kISWaterFlowShaderName: GUESS(low) STANDIN
// kWaterFlowClassName, kCellOffsetConstant, kLastCenterConstant, kRadiusConstant, kStrengthConstant, kFalloffConstant, kFlowVectorConstant, kFlowmapTexture: GUESS(low) STANDIN
// kApplyReflectionsShaderName, kApplyReflectionsClassName, kISApplyReflectionsShaderName, kSSRParamsConstant, kSSRSourceTexture, kWaterMaskTexture, kMainBufferTexture, kReflectionsRayTracingShaderName: GUESS(low) STANDIN
// kReflectionsRayTracingClassName, kISReflectionsRayTracingShaderName, kDefaultNormalConstant, kNormalSamplerTexture, kColorSamplerTexture, kDepthSamplerTexture, kAlphaSamplerTexture, kReflectionsDebugSpecMaskShaderName: GUESS(low) STANDIN
// kReflectionsDebugSpecMaskClassName: GUESS(low) STANDIN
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
    virtual void Unk_00();
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    ~BSShader() override;

    std::uint8_t unk20[0x68];  // 20
    const char* fxpFilename;   // 88
};
static_assert(offsetof(BSShader, fxpFilename) == 0x88, "fxpFilename offset");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class ImageSpaceTexture;

// One full-screen step with its input textures.
class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();

    // Uses a texture as one of the inputs of the pass.
    void SetInput(std::uint32_t a_index, ImageSpaceTexture* a_texture, std::uint32_t a_filterMode);  // callee at 0x1554640

    bool active;                               // 08
    std::uint8_t unk09[0x37];                  // 09
    NiTPrimitiveArray<ImageSpaceTexture*> effectTextures;  // 40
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

    const char* name;                      // 120
    const char* originalShaderName;        // 128
    std::uint32_t unk130;                  // 130
    std::uint8_t unk134;                   // 134
    BSTArray<const char*> vsConstantNames;  // 138
    BSTArray<const char*> psConstantNames;  // 150
    BSTArray<const char*> samplerNames;     // 168
    BSTArray<const char*> uavNames;         // 180
    void* computeShader;                   // 198
    bool unk1A0;                           // 1A0
    bool isComputeShader;                  // 1A1
};
static_assert(offsetof(BSImagespaceShader, name) == 0x120, "name offset");
static_assert(offsetof(BSImagespaceShader, uavNames) == 0x180, "uavNames offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");

class BSImagespaceShaderAlphaBlend : public BSImagespaceShader
{
public:
    BSImagespaceShaderAlphaBlend();
};

class BSImagespaceShaderApplyReflections : public BSImagespaceShader
{
public:
    BSImagespaceShaderApplyReflections();
};

class BSImagespaceShaderDoubleVision : public BSImagespaceShader
{
public:
    BSImagespaceShaderDoubleVision();
};

class BSImagespaceShaderRadialBlur : public BSImagespaceShader
{
public:
    BSImagespaceShaderRadialBlur();
};

class BSImagespaceShaderRadialBlurHigh : public BSImagespaceShader
{
public:
    BSImagespaceShaderRadialBlurHigh();
};

class BSImagespaceShaderRadialBlurMedium : public BSImagespaceShader
{
public:
    BSImagespaceShaderRadialBlurMedium();
};

class BSImagespaceShaderReflectionsDebugSpecMask : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionsDebugSpecMask();
};

class BSImagespaceShaderReflectionsRayTracing : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionsRayTracing();
};

class BSImagespaceShaderRefraction : public BSImagespaceShader
{
public:
    BSImagespaceShaderRefraction();
};

class BSImagespaceShaderVolumetricLighting : public BSImagespaceShader
{
public:
    BSImagespaceShaderVolumetricLighting();
};

class BSImagespaceShaderWaterBlendHeightmaps : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterBlendHeightmaps();
};

class BSImagespaceShaderWaterFlow : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterFlow();
};

class BSImagespaceShaderWorldMap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWorldMap();
};

class BSImagespaceShaderWorldMapNoSkyBlur : public BSImagespaceShader
{
public:
    BSImagespaceShaderWorldMapNoSkyBlur();
};

// Names of shaders, shader files, constants, textures and outputs that the passes refer to.
extern const char kDepthTexture[];  // data at 0x17f0bd8
extern const char kMagnitudeConstant[];  // data at 0x18ac548
extern const char kScaleConstant[];  // data at 0x1906cfc
extern const char kTimeConstant[];  // data at 0x1a2a5bc
extern const char kColorConstant[];  // data at 0x1a2d4bc
extern const char kISAlphaBlendShaderName[];  // data at 0x1b32a50
extern const char kAlphaBlendClassName[];  // data at 0x1b32a60
extern const char kColor1Constant[];  // data at 0x1b32a80
extern const char kColor2Constant[];  // data at 0x1b32a90
extern const char kColor3Constant[];  // data at 0x1b32aa0
extern const char kColor4Constant[];  // data at 0x1b32ab0
extern const char kColor5Constant[];  // data at 0x1b32ac0
extern const char kColor6Constant[];  // data at 0x1b32ad0
extern const char kColor7Constant[];  // data at 0x1b32ae0
extern const char kColor8Constant[];  // data at 0x1b32af0
extern const char kColor9Constant[];  // data at 0x1b32b00
extern const char kColor10Constant[];  // data at 0x1b32b10
extern const char kColor11Constant[];  // data at 0x1b32b20
extern const char kColor12Constant[];  // data at 0x1b32b30
extern const char kColor13Constant[];  // data at 0x1b32b40
extern const char kColor14Constant[];  // data at 0x1b32b50
extern const char kColor15Constant[];  // data at 0x1b32b60
extern const char kTintMask0Texture[];  // data at 0x1b32b70
extern const char kTintMask1Texture[];  // data at 0x1b32b80
extern const char kTintMask2Texture[];  // data at 0x1b32b90
extern const char kTintMask3Texture[];  // data at 0x1b32ba0
extern const char kTintMask4Texture[];  // data at 0x1b32bb0
extern const char kTintMask5Texture[];  // data at 0x1b32bc0
extern const char kTintMask6Texture[];  // data at 0x1b32bd0
extern const char kTintMask7Texture[];  // data at 0x1b32be0
extern const char kTintMask8Texture[];  // data at 0x1b32bf0
extern const char kTintMask9Texture[];  // data at 0x1b32c00
extern const char kTintMask10Texture[];  // data at 0x1b32c10
extern const char kTintMask11Texture[];  // data at 0x1b32c20
extern const char kTintMask12Texture[];  // data at 0x1b32c30
extern const char kTintMask13Texture[];  // data at 0x1b32c40
extern const char kTintMask14Texture[];  // data at 0x1b32c50
extern const char kTintMask15Texture[];  // data at 0x1b32c60
extern const char kISBlurShaderName[];  // data at 0x1b32d90
extern const char kBlurScaleConstant[];  // data at 0x1b32d98
extern const char kBlurOffsetsConstant[];  // data at 0x1b32da8
extern const char kBlurOffsets1Constant[];  // data at 0x1b32db8
extern const char kBlurOffsets2Constant[];  // data at 0x1b32dc8
extern const char kImageTexture[];  // data at 0x1b32dd8
extern const char kBlurOffsets3Constant[];  // data at 0x1b32f18
extern const char kBlurOffsets4Constant[];  // data at 0x1b32f28
extern const char kBlurOffsets5Constant[];  // data at 0x1b33058
extern const char kBlurOffsets6Constant[];  // data at 0x1b33068
extern const char kBlurOffsets7Constant[];  // data at 0x1b33198
extern const char kBlurOffsets8Constant[];  // data at 0x1b331a8
extern const char kBlurOffsets9Constant[];  // data at 0x1b332f0
extern const char kBlurOffsets10Constant[];  // data at 0x1b33300
extern const char kBlurOffsets11Constant[];  // data at 0x1b33448
extern const char kBlurOffsets12Constant[];  // data at 0x1b33458
extern const char kBlurOffsets13Constant[];  // data at 0x1b33598
extern const char kBlurOffsets14Constant[];  // data at 0x1b335a8
extern const char kBlurBrightPassConstant[];  // data at 0x1b33f50
extern const char kAvgLumTexture[];  // data at 0x1b33f60
extern const char kISDoubleVisionShaderName[];  // data at 0x1b357a0
extern const char kDoubleVisionClassName[];  // data at 0x1b357b0
extern const char kBlurParamsConstant[];  // data at 0x1b357d0
extern const char kDoubleVisParamsConstant[];  // data at 0x1b357e0
extern const char kSrc0Texture[];  // data at 0x1b357f0
extern const char kSrc1Texture[];  // data at 0x1b357f8
extern const char kTintConstant[];  // data at 0x1b3657c
extern const char kTexelSizeConstant[];  // data at 0x1b36828
extern const char kISWorldMapShaderName[];  // data at 0x1b36a68
extern const char kWorldMapClassName[];  // data at 0x1b36a78
extern const char kCameraParamsConstant[];  // data at 0x1b36a98
extern const char kDepthParamsConstant[];  // data at 0x1b36aa8
extern const char kISWorldMapNoSkyBlurShaderName[];  // data at 0x1b36bc8
extern const char kWorldMapNoSkyBlurClassName[];  // data at 0x1b36be0
extern const char kISRadialBlurShaderName[];  // data at 0x1b37030
extern const char kRadialBlurClassName[];  // data at 0x1b37040
extern const char kParamsConstant[];  // data at 0x1b37060
extern const char kCenterConstant[];  // data at 0x1b37068
extern const char kISRadialBlurMediumShaderName[];  // data at 0x1b37180
extern const char kRadialBlurMediumClassName[];  // data at 0x1b37198
extern const char kISRadialBlurHighShaderName[];  // data at 0x1b372c0
extern const char kRadialBlurHighClassName[];  // data at 0x1b372d8
extern const char kISRefractionShaderName[];  // data at 0x1b37400
extern const char kRefractionClassName[];  // data at 0x1b37410
extern const char kISWaterDisplacementShaderName[];  // data at 0x1b37580
extern const char kBlendAmountConstant[];  // data at 0x1b376f0
extern const char kTextureOffsetConstant[];  // data at 0x1b37700
extern const char kFDampConstant[];  // data at 0x1b37710
extern const char kRainVarsConstant[];  // data at 0x1b37718
extern const char kWadingVarsConstant[];  // data at 0x1b37728
extern const char kISWaterBlendHeightmapsShaderName[];  // data at 0x1b37de0
extern const char kWaterBlendHeightmapsClassName[];  // data at 0x1b37df8
extern const char kHeightMap01Texture[];  // data at 0x1b37e18
extern const char kHeightMap02Texture[];  // data at 0x1b37e28
extern const char kISVolumetricLightingShaderName[];  // data at 0x1b381f8
extern const char kImageSpaceShaderVolumetricLightingClassName[];  // data at 0x1b38210
extern const char kViewProjConstant[];  // data at 0x1b38238
extern const char kViewProj1Constant[];  // data at 0x1b38248
extern const char kViewProj2Constant[];  // data at 0x1b38258
extern const char kViewProj3Constant[];  // data at 0x1b38268
extern const char kInvViewProjConstant[];  // data at 0x1b38278
extern const char kInvViewProj1Constant[];  // data at 0x1b38288
extern const char kInvViewProj2Constant[];  // data at 0x1b382a0
extern const char kInvViewProj3Constant[];  // data at 0x1b382b8
extern const char kShadowSampleParamConstant[];  // data at 0x1b382d0
extern const char kShadowMapProjConstant[];  // data at 0x1b382e8
extern const char kShadowMapProj1Constant[];  // data at 0x1b382f8
extern const char kShadowMapProj2Constant[];  // data at 0x1b38310
extern const char kShadowMapProj3Constant[];  // data at 0x1b38328
extern const char kShadowMapProj4Constant[];  // data at 0x1b38340
extern const char kShadowMapProj5Constant[];  // data at 0x1b38358
extern const char kLightColorIntensityConstant[];  // data at 0x1b38370
extern const char kShadowMapTexture[];  // data at 0x1b38388
extern const char kISWaterFlowShaderName[];  // data at 0x1b38498
extern const char kWaterFlowClassName[];  // data at 0x1b384a8
extern const char kCellOffsetConstant[];  // data at 0x1b384c8
extern const char kLastCenterConstant[];  // data at 0x1b384d8
extern const char kRadiusConstant[];  // data at 0x1b384e4
extern const char kStrengthConstant[];  // data at 0x1b384f0
extern const char kFalloffConstant[];  // data at 0x1b38500
extern const char kFlowVectorConstant[];  // data at 0x1b38508
extern const char kFlowmapTexture[];  // data at 0x1b38518
extern const char kApplyReflectionsShaderName[];  // data at 0x1b38638
extern const char kApplyReflectionsClassName[];  // data at 0x1b38650
extern const char kISApplyReflectionsShaderName[];  // data at 0x1b38678
extern const char kSSRParamsConstant[];  // data at 0x1b38690
extern const char kSSRSourceTexture[];  // data at 0x1b386a0
extern const char kWaterMaskTexture[];  // data at 0x1b386b0
extern const char kMainBufferTexture[];  // data at 0x1b386c0
extern const char kReflectionsRayTracingShaderName[];  // data at 0x1b3af40
extern const char kReflectionsRayTracingClassName[];  // data at 0x1b3af58
extern const char kISReflectionsRayTracingShaderName[];  // data at 0x1b3af80
extern const char kDefaultNormalConstant[];  // data at 0x1b3af98
extern const char kNormalSamplerTexture[];  // data at 0x1b3afa8
extern const char kColorSamplerTexture[];  // data at 0x1b3afb8
extern const char kDepthSamplerTexture[];  // data at 0x1b3afc8
extern const char kAlphaSamplerTexture[];  // data at 0x1b3afd8
extern const char kReflectionsDebugSpecMaskShaderName[];  // data at 0x1b3b0e8
extern const char kReflectionsDebugSpecMaskClassName[];  // data at 0x1b3b108
