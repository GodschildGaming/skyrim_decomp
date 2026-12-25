// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2a83e0 TESImageSpaceModifier::ClearKeyCounts
// CI hash: 0x2a83e0 ?ClearKeyCounts@TESImageSpaceModifier@@QEAAXXZ
// Adapted bodies: none.
#include "TESImageSpaceModifier_2a83e0.h"

// guess: sets the number of keys of every curve to zero.
void TESImageSpaceModifier::ClearKeyCounts()
{
    for (std::uint32_t i = 0; i < 21; ++i) {
        for (std::uint32_t j = 0; j < 2; ++j) {
            data.colorKeys[i][j] = 0;
        }
    }
    data.tintColor = 0;
    data.blurRadius = 0;
    data.radialBlurDownStart = 0;
    data.fadeColor = 0;
    data.doubleVisionStrength = 0;
    data.radialBlurStrength = 0;
    data.radialBlurRampUp = 0;
    data.radialBlurStart = 0;
    data.radialBlurRampDown = 0;
    data.dofStrength = 0;
    data.dofDistance = 0;
    data.dofRange = 0;
    data.motionBlurStrength = 0;
}
