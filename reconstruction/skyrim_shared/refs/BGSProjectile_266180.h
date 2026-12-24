// Source exposure: mixed (community declarations through BGSProjectile.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x2613d0 (skyrim_shared/forms/BGSExplosion_2613d0.h, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSProjectile_266180, SetFlags, a_flags, a_set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProjectile.h"

// guess: the owner is BGSProjectile, whose flag and type halfwords at 0x80 are changed as one word here.
// The merged BGSProjectile lacks this method.
class BGSProjectile_266180 : public BGSProjectile
{
public:
    void SetFlags(std::uint32_t a_flags, bool a_set);  // compared: 0x266180
};
