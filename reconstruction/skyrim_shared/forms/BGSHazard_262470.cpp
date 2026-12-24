// Source exposure: mixed (community declarations through BGSHazard.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x2613d0 (skyrim_shared/forms/BGSExplosion_2613d0.h, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x262470 BGSHazard_262470::SetFlags
// CI hash: 0x262470 ?SetFlags@BGSHazard_262470@@QEAAXI_N@Z
// Adapted bodies: the compared body, from its twin 0x2613d0 (skyrim_shared/forms/BGSExplosion_2613d0.cpp, same change).
#include "BGSHazard_262470.h"

// Sets the given flag bits, or clears them when a_set is false.
void BGSHazard_262470::SetFlags(std::uint32_t a_flags, bool a_set)
{
    if (a_set) {
        hazardFlags |= a_flags;
    } else {
        hazardFlags &= ~a_flags;
    }
}
