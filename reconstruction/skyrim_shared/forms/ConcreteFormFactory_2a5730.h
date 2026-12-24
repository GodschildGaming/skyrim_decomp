// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESClimate: EXE_RTTI; the product named by the factory's type descriptor
// nightSky, weatherList, skyObjects, timing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESClimate::TESClimate: EXE_RTTI; the inlined constructor takes its class name, and no separate copy is known
// WeatherType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// WeatherEntryList, WeatherEntryList::WeatherEntryList: STANDIN GUESS(low); the weather list with its out-of-line constructor at 0x30a150, named as in the merged unit that calls it; the community header types the member as a plain BSSimpleList
// SkyObjects, kSun, kSunGlare, kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Timing, Interval, sunrise, sunset, volatility, moonPhaseLength: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header gives Timing two more unknown bytes, which the constructor leaves alone, so they are kept on the form here
// begin, end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDefaultPhaseLength: GUESS(low)
// unk7E: GUESS(low)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

struct WeatherType;

struct WeatherEntryList : public BSSimpleList<WeatherType*>
{
    WeatherEntryList();   // callee at 0x30a150
    ~WeatherEntryList();
};
static_assert(sizeof(WeatherEntryList) == 0x10, "WeatherEntryList size");

class TESClimate : public TESForm
{
public:
    struct SkyObjects
    {
        enum SkyObject
        {
            kSun,
            kSunGlare,

            kTotal
        };
    };

    struct Timing
    {
        struct Interval
        {
            std::uint8_t begin;  // 0
            std::uint8_t end;    // 1
        };

        Interval sunrise;              // 0
        Interval sunset;               // 2
        std::uint8_t volatility;       // 4
        std::uint8_t moonPhaseLength;  // 5
    };
    static_assert(sizeof(Timing) == 0x6, "Timing size");

    // The moon phase length a new climate starts with.
    static constexpr std::uint8_t kDefaultPhaseLength = 3;

    // Records the form type and clears the timing, except for the moon phase length.
    TESClimate()
    {
        formType = FormType::Climate;
        timing = Timing();
        timing.moonPhaseLength = kDefaultPhaseLength;
    }
    ~TESClimate() override;

    TESModel nightSky;                          // 20
    WeatherEntryList weatherList;               // 48
    TESTexture skyObjects[SkyObjects::kTotal];  // 58
    Timing timing;                              // 78
    std::uint16_t unk7E;                        // 7E
};
static_assert(offsetof(TESClimate, nightSky) == 0x20, "TESClimate::nightSky offset");
static_assert(offsetof(TESClimate, weatherList) == 0x48, "TESClimate::weatherList offset");
static_assert(offsetof(TESClimate, skyObjects) == 0x58, "TESClimate::skyObjects offset");
static_assert(offsetof(TESClimate, timing) == 0x78, "TESClimate::timing offset");
static_assert(sizeof(TESClimate) == 0x80, "the allocation size the creator requests");
