// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: stamped as a twin of this author's own unit for 0xc2ed0 (skyrim/interface/FavoriteShoutHandler_c2ed0), same change; the class, the callee and the object come from this function's own listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteWeaponHandler_c3030: EXE_RTTI; the name without the suffix
// Function73e420: GUESS(low)
#pragma once

#include "FavoriteItemHandler_c2ed0.h"

// Keeps the favourite weapons. The merged FavoriteWeaponHandler lacks the constructor, and the array of its base cannot reserve.
struct FavoriteWeaponHandler_c3030 : public FavoriteItemHandler_c2ed0<TESObjectWEAP, WeaponAttack::Event>
{
public:
    FavoriteWeaponHandler_c3030() { Function73e420(); }
    ~FavoriteWeaponHandler_c3030() override;  // body at 0x9a4a70, declared only

    void Function73e420();  // callee at 0x73e420; guess: makes the object listen to its event source
};
static_assert(sizeof(FavoriteWeaponHandler_c3030) == 0x20, "FavoriteWeaponHandler_c3030 size");
