// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the TESImageSpace constructor and InitializeData follow the merged unit for 0x2a61c0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// TESImageSpace, data, InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpace::TESImageSpace: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESImageSpace::ctor
// ImageSpaceBaseData, HDR, Cinematic, Tint, ColorF, DepthOfField, hdr, cinematic, tint, depthOfField: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// eyeAdaptSpeed, bloomBlurRadius, bloomThreshold, bloomScale, receiveBloomThreshold, white, sunlightScale, skyScale, eyeAdaptStrength, saturation, brightness, contrast, amount, color, red, green, blue, strength, distance, range, flags, skyBlurRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceBaseData::ImageSpaceBaseData: GUESS(low); the callee at 0x1536a40 that builds the member
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };
    struct Cinematic
    {
        float saturation;  // 0
        float brightness;  // 4
        float contrast;    // 8
    };
    struct Tint
    {
        struct ColorF
        {
            float red;    // 0
            float green;  // 4
            float blue;   // 8
        };
        float amount;  // 00
        ColorF color;  // 04
    };
    struct DepthOfField
    {
        float strength;               // 00
        float distance;               // 04
        float range;                  // 08
        std::uint16_t flags;          // 0C
        std::uint16_t skyBlurRadius;  // 0E
    };

    ImageSpaceBaseData();  // callee at 0x1536a40

    HDR hdr;                    // 00
    Cinematic cinematic;        // 24
    Tint tint;                  // 30
    DepthOfField depthOfField;  // 40
};
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData size");

class TESImageSpace : public TESForm
{
public:
    // Records the form type and sets the default image settings.
    TESImageSpace()
    {
        formType = FormType::ImageSpace;
        InitializeData();
    }
    ~TESImageSpace() override;  // 00

    // Sets the default HDR and cinematic values and clears the tint and the depth of field distances.
    void InitializeData() override  // 04
    {
        data.hdr.eyeAdaptSpeed = 3.0f;
        data.hdr.bloomBlurRadius = 7.0f;
        data.hdr.bloomThreshold = 0.6f;
        data.hdr.bloomScale = 0.5f;
        data.hdr.receiveBloomThreshold = 0.15f;
        data.hdr.white = 0.15f;
        data.hdr.skyScale = 1.5f;
        data.hdr.sunlightScale = 1.8f;
        data.hdr.eyeAdaptStrength = 3.0f;
        data.cinematic.saturation = 0.9f;
        data.cinematic.brightness = 1.5f;
        data.cinematic.contrast = 1.1f;
        data.tint.amount = 0.0f;
        data.tint.color.red = 0.0f;
        data.tint.color.green = 0.0f;
        data.tint.color.blue = 0.0f;
        data.depthOfField.strength = 0.0f;
        data.depthOfField.distance = 0.0f;
        data.depthOfField.range = 0.0f;
    }

    ImageSpaceBaseData data;  // 20
};
static_assert(offsetof(TESImageSpace, data) == 0x20, "TESImageSpace::data offset");
static_assert(sizeof(TESImageSpace) == 0x70, "TESImageSpace size");
