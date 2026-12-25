// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; CrashLogger names, sibling symbol map, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_2_o2.cpp:106
// 0x6e0c90 ActorPackage::FinishLoadGame
// CI hash: 0x6e0c90 ?FinishLoadGame@ActorPackage@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActorPackage_6e0c90.h"

// Finishes loading a package made during play, then replaces the package data when it belongs to
// another type of package.
void ActorPackage::FinishLoadGame(BGSLoadFormBuffer* a_buffer)
{
    if (ucActorPackageFlags & kLoaded) {
        ucActorPackageFlags &= ~kLoaded;
    } else if (pPackage && TESDataHandler::singleton->IsTemporaryFormID(pPackage->GetFormID())) {
        pPackage->FinishLoadGame(a_buffer);
    }

    if (pData && pPackage && pPackage->GetPackType() != pData->GetType()) {
        LogLoadGameError(g_text191e3b0, pPackage->GetFormEditorID(), pPackage->GetFormID(),
                         g_packageTypeNames20b2a50[pData->GetType()], g_packageTypeNames20b2a50[pPackage->GetPackType()]);
        SetData(ActorPackageData::CreateData(pPackage));
    }
}
