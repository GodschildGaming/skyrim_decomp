// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4.cpp:101
// 0x7ba6b0 FleePackage::ShouldShutDown
// CI hash: 0x7ba6b0 ?ShouldShutDown@FleePackage@@QEAA_NXZ
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FleePackage_7ba6b0.h"

// Fleeing ends when nothing is left to avoid. With one reference left it depends on the mode: in combat
// mode it ends when that reference is gone or is the player out of combat; otherwise it ends when that
// reference is the one the actor flees to.
bool FleePackage::ShouldShutDown()
{
    bool shutDown = AvoidRefsA.size == 0;
    if (AvoidRefsA.size == 1)
    {
        ReferencePointer7ba6b0 avoided(*static_cast<BSPointerHandle<Reference7ba6b0>*>(AvoidRefsA.data));
        if (bCombatMode)
        {
            if (avoided)
            {
                Actor7ba6b0* actor = avoided->AsActor();
                shutDown = actor == g_actor31df300 && !actor->IsInCombat();
            }
            else
            {
                shutDown = true;
            }
        }
        else
        {
            ReferencePointer7ba6b0 fleeTo(hRefFleeTo);
            shutDown = avoided.get() == fleeTo.get();
        }
    }
    return shutDown;
}
