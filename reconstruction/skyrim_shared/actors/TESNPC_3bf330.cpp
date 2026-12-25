// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bf330 TESNPC_3bf330::SetFacePart
// CI hash: 0x3bf330 ?SetFacePart@TESNPC_3bf330@@QEAAXHH@Z
// Adapted bodies: SetFacePart, from its twin 0x3bf230 (reconstruction/skyrim_shared/actors/TESNPC_3bf230.cpp, the same change)
#include "TESNPC_3bf330.h"

// Sets one face part on data that only this NPC uses.
void TESNPC_3bf330::SetFacePart(std::int32_t a_index, std::int32_t a_value)
{
    GetOwnFaceData()->parts[a_index] = a_value;
}
