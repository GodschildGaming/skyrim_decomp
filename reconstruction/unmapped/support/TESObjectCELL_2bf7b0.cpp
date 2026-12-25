// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2bf7b0 TESObjectCELL::GetCantFastTravel
// CI hash: 0x2bf7b0 ?GetCantFastTravel@TESObjectCELL@@QEBA_NXZ
// Adapted bodies: none.
#include "TESObjectCELL_2bf7b0.h"

// guess: an interior forbids fast travel unless its flag allows it; an exterior forbids it by its flag or through its world space.
bool TESObjectCELL::GetCantFastTravel() const
{
    const std::uint16_t flags = cellFlags;
    const std::uint16_t exception = flags & kTravelException;
    const bool          interior = (flags & kInterior) != 0;
    bool                cantTravel = exception != 0;
    if (interior) {
        cantTravel = exception == 0;
    }
    if (cantTravel) {
        return true;
    }
    if (!interior && worldSpace) {
        return worldSpace->DisallowsFastTravel();
    }
    return false;
}
