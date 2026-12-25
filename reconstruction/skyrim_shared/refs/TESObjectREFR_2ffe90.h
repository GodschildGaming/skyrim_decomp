// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_2ffe90::formFlags, TESObjectREFR_2ffe90::loadedData, TESObjectREFR_2ffe90::extraList, TESBoundObject_2ffe90::formType, TESObjectLIGH_2ffe90::radius, LOADED_REF_DATA_2ffe90::cachedRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR_2ffe90, TESBoundObject_2ffe90, TESObjectLIGH_2ffe90, LOADED_REF_DATA_2ffe90: STANDIN GUESS(low); views of the classes with those names
// TESObjectREFR_2ffe90::SetRadius, TESObjectREFR_2ffe90::HasFormFlag, TESObjectREFR_2ffe90::baseObject, NearlyEqual, g_static31df280, g_defaultRadius20a8588: GUESS(low)
// kLightFormType, kStaticFormType, kRadiusFlagBit, a_radius: GUESS(low)
// TESObjectREFR_2ffe90::unk00, TESObjectREFR_2ffe90::unk14, TESObjectREFR_2ffe90::unk48, TESBoundObject_2ffe90::unk00, TESBoundObject_2ffe90::unk1B, TESObjectLIGH_2ffe90::unk20, LOADED_REF_DATA_2ffe90::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSExtraDataList_16c1f0.h"

// The two form types whose references keep a radius.
constexpr std::uint8_t kLightFormType = 0x1F;
constexpr std::uint8_t kStaticFormType = 0x22;

// guess: the form flag of a reference whose radius is stored as given.
constexpr std::uint32_t kRadiusFlagBit = 13;

// Whether the two values lie within a thousandth of each other.
inline bool NearlyEqual(float a_lhs, float a_rhs)
{
    if (a_lhs > a_rhs) {
        return a_lhs - a_rhs < 0.001f;
    }
    return a_rhs - a_lhs < 0.001f;
}

class TESBoundObject_2ffe90
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESBoundObject_2ffe90, formType) == 0x1A, "TESBoundObject_2ffe90::formType offset");

class TESObjectLIGH_2ffe90 : public TESBoundObject_2ffe90
{
public:
    std::uint8_t  unk20[0xC4];  // 20
    std::uint32_t radius;       // E4
};
static_assert(offsetof(TESObjectLIGH_2ffe90, radius) == 0xE4, "TESObjectLIGH_2ffe90::radius offset");

struct LOADED_REF_DATA_2ffe90
{
    std::uint8_t unk00[0x24];   // 00
    float        cachedRadius;  // 24
};
static_assert(offsetof(LOADED_REF_DATA_2ffe90, cachedRadius) == 0x24, "LOADED_REF_DATA_2ffe90::cachedRadius offset");

// guess: the one static whose references carry a radius, and the value of the setting that holds their default one.
extern TESBoundObject_2ffe90* g_static31df280;         // external: 0x31df280
extern std::int32_t           g_defaultRadius20a8588;  // external: 0x20a8588

// A view of TESObjectREFR up to its extra data.
class TESObjectREFR_2ffe90
{
public:
    void SetRadius(float a_radius);  // compared: 0x2ffe90

    bool HasFormFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    std::uint8_t            unk00[0x10];  // 00
    std::uint32_t           formFlags;    // 10
    std::uint8_t            unk14[0x2C];  // 14
    TESBoundObject_2ffe90*  baseObject;   // 40
    std::uint8_t            unk48[0x20];  // 48
    LOADED_REF_DATA_2ffe90* loadedData;   // 68
    BSExtraDataList         extraList;    // 70
};
static_assert(offsetof(TESObjectREFR_2ffe90, formFlags) == 0x10, "TESObjectREFR_2ffe90::formFlags offset");
static_assert(offsetof(TESObjectREFR_2ffe90, baseObject) == 0x40, "TESObjectREFR_2ffe90::baseObject offset");
static_assert(offsetof(TESObjectREFR_2ffe90, loadedData) == 0x68, "TESObjectREFR_2ffe90::loadedData offset");
static_assert(offsetof(TESObjectREFR_2ffe90, extraList) == 0x70, "TESObjectREFR_2ffe90::extraList offset");
