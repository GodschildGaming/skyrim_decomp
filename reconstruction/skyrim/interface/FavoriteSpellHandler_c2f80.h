// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: stamped as a twin of this author's own unit for 0xc2ed0 (skyrim/interface/FavoriteShoutHandler_c2ed0), same change; the class, the callee and the object come from this function's own listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteSpellHandler_c2f80: EXE_RTTI; the name without the suffix
// Function7ad3d0: GUESS(low)
#pragma once

#include "FavoriteItemHandler_c2ed0.h"

// Keeps the favourite spells. The merged FavoriteSpellHandler lacks the constructor, and the array of its base cannot reserve.
struct FavoriteSpellHandler_c2f80 : public FavoriteItemHandler_c2ed0<MagicItem, SpellAttack::Event>
{
public:
    FavoriteSpellHandler_c2f80() { Function7ad3d0(); }
    ~FavoriteSpellHandler_c2f80() override;  // body at 0x9a4a00, declared only

    void Function7ad3d0();  // callee at 0x7ad3d0; guess: makes the object listen to its event source
};
static_assert(sizeof(FavoriteSpellHandler_c2f80) == 0x20, "FavoriteSpellHandler_c2f80 size");
