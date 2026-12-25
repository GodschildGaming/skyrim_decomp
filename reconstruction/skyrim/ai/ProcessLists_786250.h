// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists_786250, Actor_786250: GUESS(low) STANDIN; views of ProcessLists and Actor
// boolBits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPtr786250, actor, Function786250, Function67ea40, Function6a2520, Function6c93b0, HasBoolBit30, kRelation786250, g_player3230778, unk30, a_faction, a_other, a_index, a_arg2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ProcessLists_7866d0.h"

class TESFaction;
class PlayerCharacter;

extern PlayerCharacter* g_player3230778;

constexpr int kRelation786250 = 3;

// The merged Actor of ProcessLists_7866d0.h declares neither the flags word nor these callees.
class Actor_786250 : public Actor
{
public:
    TESFaction* Function67ea40();                                         // callee at 0x67ea40, the actor's crime faction
    int         Function6a2520(PlayerCharacter* a_other, int a_index);    // callee at 0x6a2520
    void        Function6c93b0(PlayerCharacter* a_other, void* a_arg2);   // callee at 0x6c93b0

    bool HasBoolBit30() const { return ((boolBits >> 30) & 1) != 0; }

    std::uint8_t  unk30[0xB8];  // 30
    std::uint32_t boolBits;     // E8
};
static_assert(offsetof(Actor_786250, boolBits) == 0xE8, "Actor boolBits offset");

using ActorPtr786250 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class ProcessLists_786250 : public ProcessLists
{
public:
    void Function786250(const TESFaction* a_faction);
};
