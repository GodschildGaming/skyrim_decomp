// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_7_o2.cpp:119
// 0x612e20 FilterFormFlags612e20
// CI hash: 0x612e20 ?FilterFormFlags612e20@@YA?AUQueryFlags612e20@@III_N@Z
// Adapted bodies: the function and its result type follow the cited ones of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_612e20.h"

// Drops the masked flags; an actor loses its persistent flag as well when the caller asks for it.
QueryFlags612e20 FilterFormFlags612e20(
    std::uint32_t a_flags, std::uint32_t a_mask, std::uint32_t a_formType, bool a_clearActorFlag)
{
    a_flags &= ~a_mask & kSavedFormFlags;
    if (a_clearActorFlag && a_formType == kActorCharacter)
    {
        a_flags &= ~kPersistent;
    }
    return QueryFlags612e20(a_flags);
}
