// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; an F3 sibling file named only as a resemblance, not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1529cb0 BSEffectShaderProperty::GetRenderPasses
// Adapted bodies: none known. The origin check reports TestBit as similar to the momusdigital/f3_decomp@f5bac1b5 file cited in the Sibling source line (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// kFirstShadowMode, kLastPlanarShadowMode, kFirstCubeShadowMode, kLastCubeShadowMode, kRenderPassMemoryContext, kNoForcedLODMode, kDefaultLODMode, kSingleLevelLOD: GUESS(low)
// kInvalidRenderPassState, kRebuiltRenderPassState, kEffectPassBase, kNoFadeTechniqueBit, kBlendTechniqueBit, kLitTechniqueBit, kMaxPassLights, kLODStateSkip, kOpaqueAlpha: GUESS(low)
#include "BSEffectShaderProperty_1529cb0.h"

// render modes the effect shader makes no passes for, tested as two ranges
constexpr std::uint32_t kFirstShadowMode = 12;
constexpr std::uint32_t kLastPlanarShadowMode = 15;
constexpr std::uint32_t kFirstCubeShadowMode = 16;
constexpr std::uint32_t kLastCubeShadowMode = 17;

constexpr std::uint32_t kRenderPassMemoryContext = 30;
constexpr std::uint8_t kNoForcedLODMode = 0xFF;
constexpr std::uint8_t kDefaultLODMode = 3;
constexpr std::uint8_t kSingleLevelLOD = 0x80;
constexpr std::int32_t kInvalidRenderPassState = 0x7FFFFFFF;
constexpr std::int32_t kRebuiltRenderPassState = 1;
constexpr std::uint32_t kEffectPassBase = 0x4000002C;
constexpr std::uint32_t kNoFadeTechniqueBit = 1u << 18;
constexpr std::uint32_t kBlendTechniqueBit = 1u << 8;
constexpr std::uint32_t kLitTechniqueBit = 1u << 16;
constexpr std::uint32_t kMaxPassLights = 5;
constexpr std::uint32_t kLODStateSkip = 2;
constexpr float kOpaqueAlpha = 1.0f;

// Rebuilds the effect pass list when lights, the LOD state or the cached state changed, and returns it.
BSShaderProperty::RenderPassArray* BSEffectShaderProperty::GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator)
{
    AutoMemContext context(kRenderPassMemoryContext);

    if ((a_renderMode >= kFirstShadowMode && a_renderMode <= kLastPlanarShadowMode) || (a_renderMode >= kFirstCubeShadowMode && a_renderMode <= kLastCubeShadowMode)) {
        return nullptr;
    }

    std::uint8_t lodMode = kDefaultLODMode;
    bool lodPending = false;
    if (TestBit(a_geometry->flags, BSGeometry::kMeshLOD)) {
        lodMode = g_forcedLODMode20d683b;
        if (lodMode == kNoForcedLODMode) {
            lodMode = fadeNode->lodLevel;
            lodPending = fadeNode->lodPending;
        } else {
            lodPending = true;
        }
    }

    if (a_accumulator->fadeDisabled) {
        SetAlpha(QMaterialAlpha());
    } else {
        const float fade = fadeNode->currentFade;
        SetAlpha(fade * QMaterialAlpha());
    }

    if ((lightData && lightData->lightsChanged) || lastRenderPassState == kInvalidRenderPassState || lodPending) {
        renderPassList.Clear();
        if (HasFlagBit(EShaderPropertyFlag8::kTempRefraction) && HasFlagBit(EShaderPropertyFlag8::kDynamicDecal)) {
            return &renderPassList;
        }

        NiAlphaProperty* alphaProperty = a_geometry->alphaProperty;
        std::uint32_t technique = Function152a2b0(a_geometry, alphaProperty);
        if (a_accumulator->fadeDisabled) {
            technique &= ~kNoFadeTechniqueBit;
        }
        BSRenderPass* pass = renderPassList.AppendNew(g_effectShader34866e8, this, a_geometry, kEffectPassBase + technique, 0, nullptr, nullptr, nullptr, nullptr);
        pass->LODMode = lodMode;

        if (HasFlagBit(EShaderPropertyFlag8::kDecal)) {
            pass->SetDecalHint(alphaProperty);
        } else if (HasFlagBit(EShaderPropertyFlag8::kDynamicDecal)) {
            pass->SetDecalHint(alphaProperty);
        } else if (HasFlagBit(EShaderPropertyFlag8::kBillboard)) {
            pass->accumulationHint = BSRenderPass::kBillboardHint;
        } else {
            const bool opaque = alpha >= kOpaqueAlpha && !(alphaProperty && alphaProperty->GetAlphaBlending());
            if (!opaque || a_geometry->AsParticlesGeom() || (technique & kBlendTechniqueBit)) {
                pass->accumulationHint = BSRenderPass::kBlendedHint;
            }
        }

        if ((technique & kLitTechniqueBit) && a_accumulator->shadowSceneNode) {
            bool lightFlag = g_lightFlag33d4db8;
            std::int32_t shadowLightCount;
            BSLight* lights[kMaxPassLights];
            const std::uint8_t numLights = static_cast<std::uint8_t>(CalculateActiveNonShadowCasterLights(lightData, lights, kMaxPassLights, &shadowLightCount, a_accumulator->shadowSceneNode, this, lightFlag, &lightFlag, false, 0));
            pass->SetLights(numLights, lights);
            lightData->lightsChanged = false;
        }

        if (TestBit(a_geometry->flags, BSGeometry::kMeshLOD) && fadeNode->lodState != kLODStateSkip) {
            BSRenderPass* first = nullptr;
            BSRenderPass* previous = nullptr;
            BSRenderPass* last = nullptr;
            for (BSRenderPass* source = renderPassList.head; source; source = source->next) {
                BSRenderPass* copy = g_effectShader34866e8->MakeRenderPass(this, source->geometry, source->passEnum, 0, nullptr);
                copy->extraParam = source->extraParam;
                copy->LODMode = static_cast<std::uint8_t>(fadeNode->lodLevel | kSingleLevelLOD);
                copy->accumulationHint = BSRenderPass::kLODCopyHint;
                copy->SetLights(source->numLights, source->numLights ? source->sceneLights : nullptr);
                last = source;
                if (!first) {
                    first = copy;
                }
                if (previous) {
                    previous->SetNext(copy);
                }
                previous = copy;
            }
            if (last) {
                last->SetNext(first);
            }
        }

        lastRenderPassState = kRebuiltRenderPassState;
    }
    return &renderPassList;
}
