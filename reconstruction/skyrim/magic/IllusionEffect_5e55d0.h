// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 4 symbol file names).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IllusionEffect, IllusionEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24); declared static, as the compared code reads the target straight from the first argument
// ActiveEffectFactory, CheckTargetArgs, ValueModifierEffect, ValueModifierEffect::CheckTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); as in skyrim/magic/ParalysisEffect_5d9d90.h
// CheckTargetArgs::target: GUESS(low); the target at offset 0, named as in skyrim/magic/ParalysisEffect_5d9d90.h
// a_args: GUESS(low); as in skyrim/magic/ParalysisEffect_5d9d90.h
// MagicTarget, MagicTarget::GetOwnerActor: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in skyrim_shared/magic/MagicTarget_5d26e0.h
// Actor, Actor::GetLevel, ActorState1, actorState1, lifeState, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kDying: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the word at 0xc8, as in skyrim/magic/ParalysisEffect_5d9d90.h
// Function5ba950, a_level, unk000, ActorState1::unk00, actor: GUESS(low); Function5ba950 is the name skyrim/magic/CommandSummonedEffect_5c5030.h gives the level check at 0x5ba950
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1
};

struct ActorState1
{
    std::uint32_t    unk00 : 21;
    ACTOR_LIFE_STATE lifeState : 4;  // bits 21-24
};

class Actor
{
public:
    std::uint16_t GetLevel() const;  // compared callee: 0x6797a0

    std::uint8_t unk000[0xC8];  // 000
    ActorState1  actorState1;   // 0C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

struct ActiveEffectFactory
{
    struct CheckTargetArgs
    {
        MagicTarget* target;  // 00
    };
};

class ValueModifierEffect
{
public:
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args);  // compared callee: 0x5e6fc0
};

bool Function5ba950(std::uint16_t a_level, ActiveEffectFactory::CheckTargetArgs& a_args);  // external: 0x5ba950

class IllusionEffect
{
public:
    static bool ShouldApply(ActiveEffectFactory::CheckTargetArgs& a_args);  // compared: 0x5e55d0
};
