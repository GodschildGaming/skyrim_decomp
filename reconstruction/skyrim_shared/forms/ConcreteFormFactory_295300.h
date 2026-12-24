// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; InitializeData follows the merged unit for 0x2955d0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_264530.h and ConcreteFormFactory.h, labelled there
// BGSLightingTemplate, data, directionalAmbientLightingColors, InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLightingTemplate::BGSLightingTemplate: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BGSLightingTemplate::ctor
// INTERIOR_DATA, ambient, directional, fogColorNear, fogNear, fogFar, directionalXY, directionalZ, directionalFade, clipDist, fogPower, fogColorFar, fogClamp, lightFadeStart, lightFadeEnd, lightingTemplateInheritanceFlags, unk5C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the colours are kept as plain 32-bit words
// BGSDirectionalAmbientLightingColors, Directional, MaxMin, max, min, x, y, z, specular, fresnelPower: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the colours are kept as plain 32-bit words
// BGSDirectionalAmbientLightingColors::BGSDirectionalAmbientLightingColors: GUESS(low); the callee at 0x203e90 that builds the member
// INTERIOR_DATA::INTERIOR_DATA: GUESS(low); inlined, sets the starting values
// kDefaultInheritance, T: GUESS(low)
#pragma once

#include <cstring>

#include "ConcreteFormFactory.h"
#include "TESForm_264530.h"

class BGSDirectionalAmbientLightingColors
{
public:
    struct Directional
    {
        template <class T>
        struct MaxMin
        {
            T max;  // 0
            T min;  // 4
        };

        MaxMin<std::uint32_t> x;  // 00
        MaxMin<std::uint32_t> y;  // 08
        MaxMin<std::uint32_t> z;  // 10
    };

    BGSDirectionalAmbientLightingColors();  // callee at 0x203e90

    Directional directional;  // 00
    std::uint32_t specular;   // 18
    float fresnelPower;       // 1C
};
static_assert(sizeof(BGSDirectionalAmbientLightingColors) == 0x20, "BGSDirectionalAmbientLightingColors size");

struct INTERIOR_DATA
{
    // Starts with black colours and no fog distances, with the directional fade, fog power and fog clamp at one.
    INTERIOR_DATA()
    {
        ambient = 0;
        directional = 0;
        fogColorNear = 0;
        fogNear = 0.0f;
        fogFar = 0.0f;
        directionalXY = 0;
        directionalZ = 0;
        directionalFade = 1.0f;
        clipDist = 0.0f;
        fogPower = 1.0f;
        fogColorFar = 0;
        fogClamp = 1.0f;
        lightFadeStart = 0.0f;
        lightingTemplateInheritanceFlags = kDefaultInheritance;
        unk5C = 0;
        lightFadeEnd = 0.0f;
    }

    // Inherits everything except the directional rotation and the directional fade.
    static constexpr std::uint32_t kDefaultInheritance = 0x79F;

    std::uint32_t ambient;                                                // 00
    std::uint32_t directional;                                            // 04
    std::uint32_t fogColorNear;                                           // 08
    float fogNear;                                                        // 0C
    float fogFar;                                                         // 10
    std::uint32_t directionalXY;                                          // 14
    std::uint32_t directionalZ;                                           // 18
    float directionalFade;                                                // 1C
    float clipDist;                                                       // 20
    float fogPower;                                                       // 24
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;  // 28
    std::uint32_t fogColorFar;                                            // 48
    float fogClamp;                                                       // 4C
    float lightFadeStart;                                                 // 50
    float lightFadeEnd;                                                   // 54
    std::uint32_t lightingTemplateInheritanceFlags;                       // 58
    std::uint32_t unk5C;                                                  // 5C
};
static_assert(sizeof(INTERIOR_DATA) == 0x60, "INTERIOR_DATA size");

class BGSLightingTemplate : public TESForm
{
public:
    // Records the form type and resets the lighting data.
    BGSLightingTemplate()
    {
        formType = FormType::LightingMaster;
        InitializeData();
    }
    ~BGSLightingTemplate() override;  // 00

    // Clears the lighting data and sets the fog clamp back to one.
    void InitializeData() override  // 04
    {
        std::memset(&data, 0, sizeof(data));
        data.fogClamp = 1.0f;
    }

    INTERIOR_DATA data;                                                    // 20
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;  // 80
};
static_assert(offsetof(BGSLightingTemplate, data) == 0x20, "BGSLightingTemplate::data offset");
static_assert(offsetof(BGSLightingTemplate, directionalAmbientLightingColors) == 0x80, "BGSLightingTemplate::directionalAmbientLightingColors offset");
static_assert(sizeof(BGSLightingTemplate) == 0xA0, "BGSLightingTemplate size");
