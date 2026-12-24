// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map; sibling source).
// Code origin: adapted from twins, 0x2bbfe0 and 0x2bc050; offsets, flags and callees follow each compared listing.
// Adapted bodies: all four getters, from their twins 0x2bbfe0 (unmapped/support/Obj2bbfe0) and 0x2bc050 (unmapped/support/Obj2bc050), which follow the sibling source cited below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:7093
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2bbe00: STANDIN GUESS(low); a view of TESObjectCELL with the members used here
// TESObjectCELL_2bbe00::GetDataAmbient, ::GetDataDirectional, ::GetDataFogNear, ::GetDataFogFar: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted bodies, names matched by their order and by the colour each one returns
// TESObjectCELL_2bbe00::cellFlags, ::kIsInteriorCell, ::lightingTemplate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INTERIOR_DATA_2bbe00: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INTERIOR_DATA_2bbe00::ambient, ::directional, ::fogColorNear, ::fogColorFar, ::lightingTemplateInheritanceFlags, ::Inherit, kAmbientColor, kDirectionalColor, kFogColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL_2bbe00::interiorData, TESObjectCELL_2bbe00::unk00, TESObjectCELL_2bbe00::unk42, TESObjectCELL_2bbe00::unk70, INTERIOR_DATA_2bbe00::unk0C, INTERIOR_DATA_2bbe00::unk4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSLightingTemplate_295600.h"

// The merged INTERIOR_DATA of the included header leaves the inheritance flags at 0x58 unnamed.
struct INTERIOR_DATA_2bbe00
{
    enum Inherit : std::uint32_t
    {
        kAmbientColor = 1 << 0,
        kDirectionalColor = 1 << 1,
        kFogColor = 1 << 2
    };

    PackedColor   ambient;                           // 00
    PackedColor   directional;                       // 04
    PackedColor   fogColorNear;                      // 08
    std::uint8_t  unk0C[0x3C];                       // 0C
    PackedColor   fogColorFar;                       // 48
    std::uint8_t  unk4C[0xC];                        // 4C
    std::uint32_t lightingTemplateInheritanceFlags;  // 58
};
static_assert(offsetof(INTERIOR_DATA_2bbe00, fogColorFar) == 0x48, "fogColorFar offset");
static_assert(offsetof(INTERIOR_DATA_2bbe00, lightingTemplateInheritanceFlags) == 0x58, "inheritance flags offset");

// The merged TESObjectCELL that names these members (TESObjectCELL_2bcb70.h) brings its own cut-down
// BGSLightingTemplate, which clashes with the merged one that declares the four colour getters.
class TESObjectCELL_2bbe00
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    PackedColor GetDataAmbient() const;  // compared: 0x2bbe00
    PackedColor GetDataDirectional() const;  // compared: 0x2bbef0
    PackedColor GetDataFogNear() const;  // compared: 0x2bc130
    PackedColor GetDataFogFar() const;  // compared: 0x2bc170

    std::uint8_t          unk00[0x40];       // 00
    std::uint16_t         cellFlags;         // 40
    std::uint8_t          unk42[0x26];       // 42
    INTERIOR_DATA_2bbe00* interiorData;      // 68
    std::uint8_t          unk70[0xC8];       // 70
    BGSLightingTemplate*  lightingTemplate;  // 138
};
static_assert(offsetof(TESObjectCELL_2bbe00, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL_2bbe00, interiorData) == 0x68, "interiorData offset");
static_assert(offsetof(TESObjectCELL_2bbe00, lightingTemplate) == 0x138, "lightingTemplate offset");
