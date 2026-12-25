// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c3a80 ActorKnowledge::ActorKnowledge
// CI hash: 0x7c3a80 ??0ActorKnowledge@@QEAA@XZ
// Adapted bodies: none.
#include "ActorKnowledge_7c3a80.h"

// Builds an empty record: no owner or target, the default reaction and both time stamps in the past.
ActorKnowledge::ActorKnowledge() :
    owner(0),
    target(0),
    factionFightReaction(kDefaultFightReaction),
    shouldAttackTargetTimeStamp(-FLT_MAX),
    flags(0),
    detectionQueuedTimeStamp(-FLT_MAX)
{
}
