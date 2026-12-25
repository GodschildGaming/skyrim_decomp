// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_6_o2.cpp:391
// FactionReactionsFunctor, ForEachResult, kStop, kContinue, FIGHT_REACTION, FIGHT_REACTION_NEUTRAL, FIGHT_REACTION_ENEMY, FIGHT_REACTION_ALLY, FIGHT_REACTION_FRIEND, GROUP_REACTION, pForm, iReaction, iFightReaction, TESReactionForm, GetFactionCombatRelation, SetFightReaction, ReactionList, TESFaction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReactionNode3b5b70, item, next, FactionName3b5b70, name, kFactionFormType, kReactionChanged, a_form, a_reaction: GUESS(low) STANDIN
// TESForm, BaseFormComponent, AddChange: declared in skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

enum ForEachResult
{
    kStop = 0,
    kContinue = 1
};

enum FIGHT_REACTION
{
    FIGHT_REACTION_NEUTRAL = 0,
    FIGHT_REACTION_ENEMY = 1,
    FIGHT_REACTION_ALLY = 2,
    FIGHT_REACTION_FRIEND = 3
};

// How a faction sees another group.
struct GROUP_REACTION
{
    TESForm*       pForm;           // 00
    std::int32_t   iReaction;       // 08
    FIGHT_REACTION iFightReaction;  // 0C
};

// A linked list whose first node is part of the owner.
struct ReactionNode3b5b70
{
    GROUP_REACTION*     item;  // 00
    ReactionNode3b5b70* next;  // 08
};

// The name part of a faction; not used here.
class FactionName3b5b70 : public BaseFormComponent
{
public:
    const char* name;  // 08
};

class TESReactionForm : public BaseFormComponent
{
public:
    FIGHT_REACTION GetFactionCombatRelation(TESForm* a_form);                          // callee at 0x1f0370
    void           SetFightReaction(TESForm* a_form, FIGHT_REACTION a_reaction);  // callee at 0x1f03b0

    ReactionNode3b5b70 ReactionList;  // 08
};

class TESFaction : public TESForm, public FactionName3b5b70, public TESReactionForm
{
};

constexpr FormType      kFactionFormType = static_cast<FormType>(0x0B);
constexpr std::uint32_t kReactionChanged = 1 << 2;

// Called for every faction; makes friendship with other factions mutual.
ForEachResult FactionReactionsFunctor(TESFaction* a_form);
