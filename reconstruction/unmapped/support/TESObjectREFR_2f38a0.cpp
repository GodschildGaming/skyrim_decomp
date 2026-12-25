// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f38a0 TESObjectREFR::sub_140299220
// Adapted bodies: none.
#include "TESObjectREFR_2f38a0.h"

// Use the null handle when the reference count has reached zero.
static inline void TESObjectREFR_2f38a0GetHandle(std::uint32_t& handle, TESObjectREFR* ref)
{
    constexpr std::uint32_t countMask = 0x3FF;
    if (ref && !(ref->handleState & countMask)) {
        handle = TESObjectREFR_2f38a0NullHandle;
    } else {
        TESObjectREFR_2f38a0CreateHandle(handle, ref);
    }
}

// Unlink the related reference and clear the extra entry before updating both flags.
void TESObjectREFR::sub_140299220()
{
    if (auto* related = extras.FindRelated()) {
        std::uint32_t handle;
        TESObjectREFR_2f38a0GetHandle(handle, this);
        related->extras.RemoveHandle(handle);
    }

    {
        constexpr std::uint32_t entryType = 0x90;
        TESObjectREFR_2f38a0WriteGuard guard(extras.lock);
        extras.Remove(entryType);
    }

    dispatch->SetFlag35(this, true);
    dispatch->SetFlag36(this, true);
    FinishUpdate(0, 0);
}
