// Source exposure: mixed (community headers; the image's run-time type information; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bf230 TESNPC_3bf230::SetFaceMorph
// CI hash: 0x3bf230 ?SetFaceMorph@TESNPC_3bf230@@QEAAXHM@Z
// Adapted bodies: none
#include "TESNPC_3bf230.h"

// Sets one face morph on data that only this NPC uses.
void TESNPC_3bf230::SetFaceMorph(std::int32_t a_index, float a_value)
{
    GetOwnFaceData()->morphs[a_index] = a_value;
}
