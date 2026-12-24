// Source exposure: mixed (community declarations through BSLensFlareSpriteRenderData_263640.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x2613d0 (skyrim_shared/forms/BGSExplosion_2613d0.h, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLensFlareSpriteRenderData, NiRefObject: EXE_RTTI
// BSLensFlareSpriteRenderData_152e650: STANDIN GUESS(low)
// SetFlags, unk10, flags, a_flags, a_set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSLensFlareSpriteRenderData_263640.h"

// guess: the owner is BSLensFlareSpriteRenderData, whose own virtual at 0x152e5b0 comes just before this function.
// The merged declaration of that class has no member for the flags: they lie inside its unk10. Virtual functions
// of its own and the members after the flags are not declared here.
class BSLensFlareSpriteRenderData_152e650 : public NiRefObject
{
public:
    void SetFlags(std::uint32_t a_flags, bool a_set);  // compared: 0x152e650

    std::uint8_t  unk10[0x20];  // 10
    std::uint32_t flags;        // 30
};
static_assert(offsetof(BSLensFlareSpriteRenderData_152e650, flags) == 0x30, "flags offset");
