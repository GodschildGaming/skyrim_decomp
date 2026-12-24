// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f58a0 TESObjectREFR::Func156_14029B1D0
// Adapted bodies: none.
#include "TESObjectREFR_2f58a0.h"

// Accept eligible contacts only when their classification is 2 or 3.
bool TESObjectREFR::Func156_14029B1D0(const TESObjectREFR_WaterContact& contact, float height, float deltaTime)
{
    const auto contactAddress = reinterpret_cast<std::uintptr_t>(&contact);
    auto* owner = contact.kind == 1
        ? reinterpret_cast<TESObjectREFR_ContactOwner*>(contactAddress + contact.ownerDelta)
        : nullptr;

    if (TESObjectREFR_CanProcessWater(owner, height)) {
        const auto result = TESObjectREFR_ClassifyWater(owner, deltaTime, height);
        return result == 2 || result == 3;
    }
    return false;
}
