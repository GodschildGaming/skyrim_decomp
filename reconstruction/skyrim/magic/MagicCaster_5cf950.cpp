// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling source; types, members and offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1
// 0x5cf950 MagicCaster::FindTargetsInAreaFunctor::operator()
// CI hash: 0x5cf950 ??RFindTargetsInAreaFunctor@MagicCaster@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESObjectREFR@@@Z
// Adapted bodies: MagicCaster::FindTargetsInAreaFunctor::operator() follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MagicCaster_5cf950.h"

// Adds the effect to the reference if it is a target within the area, and lets an actor that this will kill explode.
BSContainer::ForEachResult MagicCaster::FindTargetsInAreaFunctor::operator()(TESObjectREFR* a_ref)
{
    const NiPointer<Actor> actor(a_ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_ref) : nullptr);
    MagicTarget* const     target = a_ref->GetMagicTarget();
    const bool             isCaster = actor && actor.get() == pCasterActor;

    if (target && !isCaster && target != pIgnoredTarget && (!actor || (actor->Get3D2() && !actor->IsGhost())))
    {
        if (bIgnoreDistance || a_ref->DistanceSquaredTo(*pLocation) <= fAreaSquared)
        {
            const float effectMagnitude = pEffect->GetMagnitude();
            const float magnitude = pCaster->magnitudeOverride == 0.0f ? effectMagnitude : pCaster->magnitudeOverride;

            PostCreationCallback callback(*pCaster, bLoadCast, pEffect, pControllingEffect, fEffectivenessMult,
                bAdjustOnlyHostileEffectiveness, bSummon, *pLocation, pProjectile);

            MagicTarget::AddTargetData data(
                pCasterActor, pCaster->GetCastingSource(), pSpell, pEffect, pSource, magnitude, NiPoint3::ZERO, nullptr);
            data.bAreaTarget = true;
            data.pCallback = &callback;
            data.kExplosionLocation = *pLocation;
            data.bDualCast = pCaster->GetIsDualCasting();
            if (target->AddTarget(data))
            {
                ++uiTargetCount;
            }

            if (pEffect->GetArea() > 0 && pCaster->CheckWillKill(a_ref, pSpell) && actor)
            {
                pCaster->ExplodeActor(actor.get(), actor->kLocation, pEffect);
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
