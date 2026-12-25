// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names, Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_b_f4.cpp:227
// 0x3ac2e0 BGSSceneActionPackage::UpdateAction
// CI hash: 0x3ac2e0 ?UpdateAction@BGSSceneActionPackage@@UEAAXPEAVBGSScene@@@Z
// Adapted bodies: BGSSceneActionPackage::UpdateAction from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSSceneActionPackage_3ac2e0.h"

// Ends the action when its package is done or its actor is gone, and starts it again when the actor runs another package.
void BGSSceneActionPackage::UpdateAction(BGSScene* a_scene)
{
    if (PackagesA.size == 0) {
        return;
    }

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> reference(a_scene->pParentQuest->GetAliasedRef(iActorID));
    if (reference) {
        Actor* actor = reference->AsActor();
        if (actor) {
            TESPackage* package = PackagesA[iCurrentPackIndex];
            AIProcess*  process = actor->pCurrentProcess;
            if (process && package) {
                if (package == process->GetPackageThatIsRunning()) {
                    if (actor->IsDead(true) || IsDisabled(*actor) || IsAtLastProcedure(*package, *process)) {
                        EndAction(a_scene);
                    }
                } else if (actor->GetCurrentScene() == a_scene && package != process->CurrentPackage.pPackage) {
                    if (bActionComplete) {
                        bActionComplete = false;
                    }
                    StartAction(a_scene);
                }
            }
        }
    }
}
