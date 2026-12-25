// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_6_f4.cpp:528
// 0x6ff550 ActorProcess::CreateActorKnowledge
// CI hash: 0x6ff550 ?CreateActorKnowledge@ActorProcess@@QEAAPEAVActorKnowledge@@PEAVActor@@0@Z
// Adapted bodies: the function, the search and the smart pointer follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorProcess_6ff550.h"

// The list may grow between the first look and the lock, so a changed size asks for a second look.
ActorKnowledge* ActorProcess::CreateActorKnowledge(Actor* a_owner, Actor* a_target)
{
    ActorKnowledge* knowledge = nullptr;
    if (high && a_owner != a_target)
    {
        const std::uint32_t oldSize = high->knowledgeArray.size;
        knowledge = high->GetActorKnowledge(a_target);
        if (!knowledge)
        {
            BSWriteLockGuard guard(high->knowledgeLock);
            if (high->knowledgeArray.size != oldSize)
            {
                knowledge = high->GetActorKnowledge(a_target);
            }
            if (!knowledge)
            {
                ScopedCtx_147420 context(kMemoryContext70);
                knowledge = new ActorKnowledge(a_owner, a_target);
                const NiPointer<ActorKnowledge> pointer(knowledge);
                high->knowledgeArray.Insert(KnowledgeEntry6ff550(a_target->formID, pointer));
            }
        }
    }
    return knowledge;
}
