// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; an F3 sibling file named only as a resemblance, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to the momusdigital/f3_decomp@f5bac1b5 file cited in the Sibling source line (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSEffectShaderProperty: EXE_RTTI
// GetRenderPasses: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSShaderProperty slot 2A, the CrashLogger PDB gives the same name
// BSShaderProperty, RenderPassArray, head, alpha, lastRenderPassState, flags, renderPassList, fadeNode, lightData, QMaterialAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSRenderPass, geometry, passEnum, accumulationHint, extraParam, LODMode, numLights, next, sceneLights: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAlphaProperty, GetAlphaBlending, alphaFlags, AsParticlesGeom, BSShaderPropertyLightData, EShaderPropertyFlag8, kTempRefraction, kDecal, kDynamicDecal, kBillboard, kMeshLOD: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clear, AppendNew, SetAlpha, MakeRenderPass, SetLights, SetNext, CalculateActiveNonShadowCasterLights, currentFade, alphaProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShader, BSGeometry, BSShaderAccumulator, BSFadeNode, BSLight, ShadowSceneNode, NiParticles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and slots the compared function uses
// fadeDisabled, shadowSceneNode, lightsChanged: GUESS(low); own names for the accumulator's byte at 0xB9, its pointer at 0x148 and the light data's byte at 0x20 (the header keeps its CrashLogger names to nine)
// g_effectShader34866e8, g_forcedLODMode20d683b, g_lightFlag33d4db8: GUESS(low); data globals named by role and address
// Function152a2b0, lodLevel, lodState, lodPending, TestBit, HasFlagBit, SetDecalHint: GUESS(low)
// kBlendedHint, kDecalHint, kBlendedDecalHint, kLODCopyHint, kBillboardHint: GUESS(low); accumulation group values the function stores
// Slot01 to Slot0F, Slot10 to Slot29, Slot2B to Slot31, unknown00, unknown000, unknown08, unknown20, unknown30, unknown50, unknown68, unknown78, unknown88, unknownBA, unknownF8, unknown134, unknown150, unknown152, unknown153: GUESS(low); placeholders that keep slot numbers and offsets
// AutoMemContext comes from the shared header reconstruction/bscore/AutoMemContext.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

class BSShaderProperty;
class BSShaderAccumulator;
class NiParticles;
class ShadowSceneNode;
struct BSLight;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class NiAlphaProperty
{
public:
    // Blending is bit 0 of the alpha flags.
    bool GetAlphaBlending() const { return (alphaFlags & 1) != 0; }

    std::uint8_t unknown00[0x30];  // 00
    // 30
    std::uint16_t alphaFlags;
};
static_assert(offsetof(NiAlphaProperty, alphaFlags) == 0x30, "alpha flags offset");

class BSGeometry
{
public:
    // bit index in flags
    static constexpr std::uint32_t kMeshLOD = 27;

    virtual ~BSGeometry();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual NiParticles* AsParticlesGeom();  // 10

    std::uint8_t unknown08[0xEC];  // 08
    // F4
    std::uint32_t flags;
    std::uint8_t unknownF8[0x28];  // F8
    // 120
    NiAlphaProperty* alphaProperty;
};
static_assert(offsetof(BSGeometry, flags) == 0xF4, "geometry flags offset");
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "alpha property offset");

class BSFadeNode
{
public:
    std::uint8_t unknown00[0x130];  // 000
    // 130
    float currentFade;
    std::uint8_t unknown134[0x1C];  // 134
    // 150
    std::uint16_t unknown150;
    // 152
    std::uint8_t lodLevel : 4;
    std::uint8_t unknown152 : 4;
    // 153
    std::uint8_t unknown153 : 4;
    std::uint8_t lodState : 3;
    std::uint8_t lodPending : 1;
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "current fade offset");

struct BSShaderPropertyLightData
{
    std::uint8_t unknown00[0x20];  // 00
    // 20
    bool lightsChanged;
};

class BSShaderAccumulator
{
public:
    std::uint8_t unknown000[0xB9];  // 000
    // B9
    bool fadeDisabled;
    std::uint8_t unknownBA[0x8E];  // BA
    // 148
    ShadowSceneNode* shadowSceneNode;
};
static_assert(offsetof(BSShaderAccumulator, shadowSceneNode) == 0x148, "shadow scene node offset");

struct BSRenderPass
{
    // accumulation groups the effect shader sorts its passes into
    enum : std::uint8_t
    {
        kBlendedHint = 1,
        kDecalHint = 2,
        kBlendedDecalHint = 3,
        kLODCopyHint = 9,
        kBillboardHint = 0x12
    };

    void SetLights(std::uint8_t a_count, BSLight** a_lights);  // callee
    void SetNext(BSRenderPass* a_next);                        // callee

    // Decal passes sort into the blended or the plain decal group; not compared on its own.
    void SetDecalHint(const NiAlphaProperty* a_alphaProperty)
    {
        if (a_alphaProperty && a_alphaProperty->GetAlphaBlending()) {
            accumulationHint = kBlendedDecalHint;
        } else {
            accumulationHint = kDecalHint;
        }
    }

    std::uint8_t unknown00[0x10];  // 00
    // 10
    BSGeometry* geometry;
    // 18
    std::uint32_t passEnum;
    // 1C
    std::uint8_t accumulationHint;
    // 1D
    std::uint8_t extraParam;
    // 1E
    std::uint8_t LODMode;
    // 1F
    std::uint8_t numLights;
    std::uint8_t unknown20[0x8];  // 20
    // 28
    BSRenderPass* next;
    std::uint8_t unknown30[0x8];  // 30
    // 38
    BSLight** sceneLights;
};
static_assert(offsetof(BSRenderPass, sceneLights) == 0x38, "scene lights offset");

class BSShader
{
public:
    BSRenderPass* MakeRenderPass(BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum, std::uint8_t a_numLights, BSLight** a_lights);  // callee
};

// the effect shader, a forced LOD mode (0xFF when none) and a flag passed to the light selection
extern BSShader* g_effectShader34866e8;
extern std::uint8_t g_forcedLODMode20d683b;
extern bool g_lightFlag33d4db8;

std::uint32_t CalculateActiveNonShadowCasterLights(BSShaderPropertyLightData* a_lightData, BSLight** a_lights, std::uint32_t a_maxLights, std::int32_t* a_shadowLightCount, ShadowSceneNode* a_sceneNode, BSShaderProperty* a_property, bool a_flag, bool* a_flagOut, bool a_unk9, std::uint32_t a_unk10);  // callee

// Bit indexes of the shader property flags word.
enum class EShaderPropertyFlag8 : std::uint32_t
{
    kTempRefraction = 2,
    kDecal = 26,
    kDynamicDecal = 27,
    kBillboard = 45
};

class BSShaderProperty
{
public:
    struct RenderPassArray
    {
        void Clear();  // callee
        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum, std::uint8_t a_numLights, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);  // callee

        BSRenderPass* head;  // 00
        std::uint64_t unknown08;  // 08
    };

    // Tests one bit of the 64-bit flags word by its index.
    bool HasFlagBit(EShaderPropertyFlag8 a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    virtual ~BSShaderProperty();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) = 0;  // 2A
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual float QMaterialAlpha();  // 32

    std::uint8_t unknown08[0x28];  // 08
    // 30
    float alpha;
    // 34
    std::int32_t lastRenderPassState;
    // 38
    std::uint64_t flags;
    // 40
    RenderPassArray renderPassList;
    std::uint8_t unknown50[0x10];  // 50
    // 60
    BSFadeNode* fadeNode;
    std::uint8_t unknown68[0x8];  // 68
    // 70
    BSShaderPropertyLightData* lightData;
    std::uint8_t unknown78[0x10];  // 78
};
static_assert(sizeof(BSShaderProperty) == 0x88, "shader property size");
static_assert(offsetof(BSShaderProperty, lightData) == 0x70, "light data offset");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override;  // compared: 0x1529cb0

    void SetAlpha(float a_alpha);  // callee
    std::uint32_t Function152a2b0(BSGeometry* a_geometry, NiAlphaProperty* a_alphaProperty);  // callee

    std::uint8_t unknown88[0x18];  // 88
};
static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "effect shader property size");
