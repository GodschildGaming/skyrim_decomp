// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoriteShoutHandler_c2ed0: EXE_RTTI; the name without the suffix
// Function73e480: GUESS(low)
#pragma once

#include "FavoriteItemHandler_c2ed0.h"

// Keeps the favourite shouts. The merged FavoriteShoutHandler lacks the constructor, and the array of its base cannot reserve.
struct FavoriteShoutHandler_c2ed0 : public FavoriteItemHandler_c2ed0<TESShout, ShoutAttack::Event>
{
public:
    FavoriteShoutHandler_c2ed0() { Function73e480(); }
    ~FavoriteShoutHandler_c2ed0() override;  // body at 0x9a4990, declared only

    void Function73e480();  // callee at 0x73e480; guess: makes the object listen to its event source
};
static_assert(sizeof(FavoriteShoutHandler_c2ed0) == 0x20, "FavoriteShoutHandler_c2ed0 size");
