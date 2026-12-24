// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; names and one body from the sibling fo4-private, through a solved unit).
// Code origin: original reconstruction from the pinned image listing; the array append, one point constructor and two point operations are adapted, as the header says; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4db970 ActorCollector4db970::Function4db970
// Adapted bodies: none here; in the header BSTArray::Add comes, by way of the solved unit bscore/BSTArray_3aa130.h, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), and one constructor and two operations of NiPoint3 from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); its other two constructors are as in solved units
// This unit builds with fast floating point.
#include "Pathing_4db970.h"

// guess: adds an avoid node for an actor that is near enough to the center, unless it is the skipped one. Always returns true.
bool ActorCollector4db970::Function4db970(const BSPointerHandle<Actor>& a_handle)
{
    ActorPointer18ff80 actor(a_handle);
    if (actor && actor.get() != skippedActor) {
        const float distanceSquared = (center - actor->position).SqrLength();
        const float actorRadius = actor->actorState.Unk_09();
        const float reach = actorRadius + extraReach;
        if (distanceSquared < reach * reach) {
            nodes->Add(actor->position, actorRadius + extraRadius, actorRadius);
        }
    }
    return true;
}
