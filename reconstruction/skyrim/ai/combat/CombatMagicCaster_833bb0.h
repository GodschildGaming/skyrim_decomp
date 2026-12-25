// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCaster_833bb0: STANDIN GUESS(low); the class CombatMagicCaster of CombatMagicCaster_833b00.h, which does not declare the members below
// CombatMagicCaster_833bb0::magicItem: CRASHLOGGER_PDB(59818@2026.10.24); the offset follows reconstruction/generated/crashlogger_pdb/types/CombatMagicCaster.h
// CombatMagicCaster_833bb0::IsCastOnTarget, a_controller: GUESS(low); the merged unit CombatMagicCasterWard_8343c0.h calls it Function833bb0
// MagicCastOnTarget: EXE_RTTI; a type of an unnamed namespace in the image
// MagicCastOnTarget::magicItem, MagicCastOnTarget::found, HasEffectOfItem, a_target, a_item: GUESS(low)
// MagicTarget_5d2ed0: STANDIN GUESS(low); the class MagicTarget of CombatActorRef.h, which does not declare VisitEffects
// VisitEffects, ForEachActiveEffectVisitor, ForEachActiveEffectVisitor::Accept, ForEachResult, kStop, kContinue, ActiveEffect, a_effect, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim_shared/magic/MagicTarget_5d2ed0.h, whose MagicTarget cannot be used beside the one of CombatActorRef.h
// ForEachResult: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only what this function reads
#pragma once

#include <cstddef>

#include "CombatMagicCasterRestore_8351c0.h"
#include "CombatMagicCaster_833b00.h"

class ActiveEffect;

enum class ForEachResult
{
    kStop = 0,
    kContinue = 1
};

class ForEachActiveEffectVisitor
{
public:
    virtual ~ForEachActiveEffectVisitor() {}                        // 00
    virtual ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
};

class MagicTarget_5d2ed0 : public MagicTarget
{
public:
    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);  // compared callee: 0x5d2ed0
};

// Looks for an effect of one magic item among the effects on a target.
struct MagicCastOnTarget : public ForEachActiveEffectVisitor
{
    explicit MagicCastOnTarget(MagicItem* a_item) : magicItem(a_item), found(false) {}

    ForEachResult Accept(ActiveEffect* a_effect) override;

    MagicItem* magicItem;  // 08
    bool       found;      // 10
};

// Tells whether the target has an effect of the item; a concentration spell never counts.
inline bool HasEffectOfItem(Actor* a_target, MagicItem* a_item)
{
    MagicCastOnTarget visitor(a_item);
    if (a_target && a_item->GetCastingType() != kConcentrationCastingType) {
        static_cast<MagicTarget_5d2ed0*>(static_cast<MagicTarget*>(a_target))->VisitEffects(visitor);
    }
    return visitor.found;
}

class CombatMagicCaster_833bb0 : public CombatMagicCaster
{
public:
    bool IsCastOnTarget(CombatController* a_controller);  // compared: 0x833bb0

    MagicItem* magicItem;  // 18
};
static_assert(offsetof(CombatMagicCaster_833bb0, magicItem) == 0x18, "CombatMagicCaster_833bb0::magicItem offset");
