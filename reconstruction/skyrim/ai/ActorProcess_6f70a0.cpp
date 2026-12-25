// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_c_f4.cpp:288
// 0x6f70a0 ActorProcess::IsTalking
// CI hash: 0x6f70a0 ?IsTalking@ActorProcess@@QEAA_NPEAVActor6f70a0@@@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorProcess_6f70a0.h"

// With an actor that is in a dialogue, the answer is whether this process runs a dialogue package aimed at that actor.
// Otherwise it is whether a voice sound plays or a greeting of the player is under way.
bool ActorProcess::IsTalking(Actor6f70a0* a_actor)
{
    bool talking = false;
    if (high)
    {
        if (a_actor && a_actor->IsInDialogue())
        {
            DialoguePackage6f70a0* package = GetPackageThatIsRunning();
            if (package && package->type == PackageType6f70a0::kDialogue)
            {
                BSPointerHandleSmartPointer<HandleManager18ff80<Actor6f70a0>> target(package->target);
                talking = target.get() == a_actor;
            }
        }
        else if (high->voiceSound.IsValid() || (high && high->greetingPlayer))
        {
            talking = true;
        }
    }
    return talking;
}
