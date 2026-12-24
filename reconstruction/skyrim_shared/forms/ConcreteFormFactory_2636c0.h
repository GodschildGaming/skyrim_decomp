// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSVolumetricLighting: EXE_RTTI; the product named by the factory's type descriptor
// BGSVolumetricLighting::BGSVolumetricLighting: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x263850 BGSVolumetricLighting::ctor
// BSVolumetricLightingRenderData, CustomColor, Density, PhaseFunction, SamplingRepartition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVolumetricLightingRenderData::BSVolumetricLightingRenderData: GUESS(low); the callee at 0x15308a0 that fills in the default settings, which CrashLogger calls UpdateVolumetricLightingRenderData; named as in the merged unit for 0x263850
// intensity, customColor, contribution, red, green, blue, density, size, windSpeed, fallingSpeed, phaseFunction, scattering, samplingRepartition, rangeFactor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BSVolumetricLightingRenderData
{
public:
    struct CustomColor
    {
        float contribution;  // 0
    };

    struct Density
    {
        float contribution;  // 0
        float size;          // 4
        float windSpeed;     // 8
        float fallingSpeed;  // C
    };

    struct PhaseFunction
    {
        float contribution;  // 0
        float scattering;    // 4
    };

    struct SamplingRepartition
    {
        float rangeFactor;  // 0
    };

    BSVolumetricLightingRenderData();  // callee at 0x15308a0

    float intensity;                          // 00
    CustomColor customColor;                  // 04
    float red;                                // 08
    float green;                              // 0C
    float blue;                               // 10
    Density density;                          // 14
    PhaseFunction phaseFunction;              // 24
    SamplingRepartition samplingRepartition;  // 2C
};
static_assert(offsetof(BSVolumetricLightingRenderData, density) == 0x14, "BSVolumetricLightingRenderData::density offset");
static_assert(offsetof(BSVolumetricLightingRenderData, samplingRepartition) == 0x2C, "BSVolumetricLightingRenderData::samplingRepartition offset");
static_assert(sizeof(BSVolumetricLightingRenderData) == 0x30, "BSVolumetricLightingRenderData size");

class BGSVolumetricLighting : public TESForm, public BSVolumetricLightingRenderData
{
public:
    // The render data sets its own defaults; records the form type.
    BGSVolumetricLighting()
    {
        formType = FormType::VolumetricLighting;
    }
    ~BGSVolumetricLighting() override;
};
static_assert(sizeof(BGSVolumetricLighting) == 0x50, "the allocation size the creator requests");
