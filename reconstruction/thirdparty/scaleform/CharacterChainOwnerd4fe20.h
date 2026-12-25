// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl.h, CommonLibSSE-NG declarations; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CharacterChainOwnerd4fe20, CharacterChainOwnerd4fe20::ReleaseChain, CharacterChainOwnerd4fe20::unk0000, CharacterChainOwnerd4fe20::first: GUESS(low) STANDIN; the owner is probably the movie root
// ChainedCharacterd4fe20, ChainedCharacterd4fe20::unk10, ChainedCharacterd4fe20::next: GUESS(low) STANDIN
// GRefCountNTSImpl, GRefCountNTSImpl::Release: declared in thirdparty/scaleform/GRefCountNTSImpl.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl.h"

// A counted object that can be chained to another one.
class ChainedCharacterd4fe20 : public GRefCountNTSImpl
{
public:
    std::uint64_t           unk10[22];  // 10
    ChainedCharacterd4fe20* next;       // C0
};
static_assert(offsetof(ChainedCharacterd4fe20, next) == 0xC0, "next offset");

// A partial view of the owner of the chain.
class CharacterChainOwnerd4fe20
{
public:
    void ReleaseChain();

    std::uint64_t           unk0000[1390];  // 0000
    ChainedCharacterd4fe20* first;          // 2B70
};
static_assert(offsetof(CharacterChainOwnerd4fe20, first) == 0x2B70, "first offset");
