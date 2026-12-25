// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_6_o2.cpp:31
// 0x9cdd90 LatentCallList::ReturnToAll9cdd90
// CI hash: 0x9cdd90 ?ReturnToAll9cdd90@LatentCallList@@QEAAXAEBVVariable@BSScript@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "LatentCallList_9cdd90.h"

// Hands the result to every waiting script stack and forgets them.
void LatentCallList::ReturnToAll9cdd90(const BSScript::Variable& a_result)
{
    for (std::uint32_t i = 0; i < calls.size; ++i) {
        LatentCall9cdd90& call = calls[i];
        call.vm->ReturnFromLatent(call.stackID, a_result);
    }
    calls.Clear();
}
