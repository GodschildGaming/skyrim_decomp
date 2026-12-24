// Source exposure: mixed (community declarations through BGSExplosion.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSExplosion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSExplosion_2613d0, SetFlags, a_flags, a_set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSExplosion.h"

// guess: the owner is BGSExplosion, whose flag word is the one at 0xDC. The merged BGSExplosion lacks this method.
class BGSExplosion_2613d0 : public BGSExplosion
{
public:
    void SetFlags(std::uint32_t a_flags, bool a_set);  // compared: 0x2613d0
};
