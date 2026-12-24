// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::Func156_14029B1D0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR_WaterContact, opaquePrefix, ownerDelta, opaqueBeforeKind, kind, TESObjectREFR_ContactOwner, TESObjectREFR_CanProcessWater, TESObjectREFR_ClassifyWater: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESObjectREFR_WaterContact
{
    std::uint8_t opaquePrefix[0x20];
    std::int8_t ownerDelta;
    std::uint8_t opaqueBeforeKind[7];
    std::uint8_t kind;
};
static_assert(offsetof(TESObjectREFR_WaterContact, ownerDelta) == 0x20, "Owner displacement");
static_assert(offsetof(TESObjectREFR_WaterContact, kind) == 0x28, "Contact kind");

struct TESObjectREFR_ContactOwner;

class TESObjectREFR
{
public:
    bool Func156_14029B1D0(const TESObjectREFR_WaterContact& contact, float height, float deltaTime);
};

bool TESObjectREFR_CanProcessWater(TESObjectREFR_ContactOwner* owner, float height);
unsigned TESObjectREFR_ClassifyWater(TESObjectREFR_ContactOwner* owner, float deltaTime, float height);
