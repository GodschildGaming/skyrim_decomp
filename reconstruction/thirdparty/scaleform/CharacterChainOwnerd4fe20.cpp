// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl.h, CommonLibSSE-NG declarations; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd4fe20 CharacterChainOwnerd4fe20::ReleaseChain
// CI hash: 0xd4fe20 ?ReleaseChain@CharacterChainOwnerd4fe20@@QEAAXXZ
// Adapted bodies: none.
#include "CharacterChainOwnerd4fe20.h"

// Takes the chain apart from its start and releases each object in it.
void CharacterChainOwnerd4fe20::ReleaseChain()
{
    ChainedCharacterd4fe20* current = first;
    while (current) {
        ChainedCharacterd4fe20* const next = current->next;
        current->next = nullptr;
        current->Release();
        current = next;
    }
    first = nullptr;
}
