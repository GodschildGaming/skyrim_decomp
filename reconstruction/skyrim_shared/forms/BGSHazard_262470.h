// Source exposure: mixed (community declarations through BGSHazard.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x2613d0 (skyrim_shared/forms/BGSExplosion_2613d0.h, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSHazard_262470, SetFlags, a_flags, a_set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSHazard.h"

// guess: the owner is BGSHazard, whose flag word is the one at 0x94. The merged BGSHazard lacks this method.
class BGSHazard_262470 : public BGSHazard
{
public:
    void SetFlags(std::uint32_t a_flags, bool a_set);  // compared: 0x262470
};
