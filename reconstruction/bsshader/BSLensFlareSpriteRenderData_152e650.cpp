// Source exposure: mixed (community declarations through BSLensFlareSpriteRenderData_263640.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x2613d0 (skyrim_shared/forms/BGSExplosion_2613d0.h, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152e650 BSLensFlareSpriteRenderData_152e650::SetFlags
// CI hash: 0x152e650 ?SetFlags@BSLensFlareSpriteRenderData_152e650@@QEAAXI_N@Z
// Adapted bodies: the compared body, from its twin 0x2613d0 (skyrim_shared/forms/BGSExplosion_2613d0.cpp, same change).
#include "BSLensFlareSpriteRenderData_152e650.h"

// Sets the given flag bits, or clears them when a_set is false.
void BSLensFlareSpriteRenderData_152e650::SetFlags(std::uint32_t a_flags, bool a_set)
{
    if (a_set) {
        flags |= a_flags;
    } else {
        flags &= ~a_flags;
    }
}
