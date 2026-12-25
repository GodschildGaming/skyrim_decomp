// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_f4.cpp:7
// TESQuest, GetGoodLocationsTestCharacter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_testCharacter31e0778, g_testCharacterBase31df268, kQuestContext: GUESS(low) STANDIN
// a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAliasedRef: GUESS(medium); the name in the cited file src/f4staging/f4blk_140590000_b_f4.cpp:227 of the same sibling
// HeldReference, TESObjectREFR, ScopedCtx_147420: declared in skyrim_shared/refs/HeldReference.h and leaves/ScopedCtx_147420.h
#pragma once

#include <cstdint>

#include "../../leaves/ScopedCtx_147420.h"
#include "../refs/HeldReference.h"

extern HeldReference<TESObjectREFR> g_testCharacter31e0778;      // data at 0x31e0778
extern TESBoundObject*              g_testCharacterBase31df268;  // data at 0x31df268

class TESQuest
{
public:
    static HeldReference<TESObjectREFR> GetGoodLocationsTestCharacter();

    BSPointerHandle<TESObjectREFR> GetAliasedRef(std::uint32_t a_aliasID) const;  // callee at 0x3d8590
};
