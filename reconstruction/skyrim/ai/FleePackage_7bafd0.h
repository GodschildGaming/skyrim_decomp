// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_5_o2.cpp:11
// FleePackage, EvaluateReferenceforGuardorFriend, CombatController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SwimsOnly: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5610d0, Function673b00: GUESS(low) STANDIN; named as in the merged units that hold them
// SwimActor7bafd0, Function674540, IsGuard7bafd0, g_guardOrFriend3250798: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/actors/Actor_694720.h"

class CombatController
{
public:
    bool Function5610d0(Actor* a_actor) const;  // callee at 0x5610d0
};

// The questions about swimming that the search asks the fleeing actor.
class SwimActor7bafd0 : public Actor
{
public:
    bool Function673b00() const;  // callee at 0x673b00
    bool Function674540() const;  // callee at 0x674540
    bool SwimsOnly() const;       // callee at 0x673ac0
};

// The package of an actor that runs away.
class FleePackage
{
public:
    static bool EvaluateReferenceforGuardorFriend(TESObjectREFR* a_ref, std::int64_t a_filterData);
};

extern TESObjectREFR* g_guardOrFriend3250798;  // data at 0x3250798, the last one found
