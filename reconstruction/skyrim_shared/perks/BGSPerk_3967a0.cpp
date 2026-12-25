// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared headers; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3967a0 BGSPerk_3967a0::BGSPerk_3967a0
// CI hash: 0x3967a0 ??0BGSPerk_3967a0@@QEAA@XZ
// Adapted bodies: none
#include "BGSPerk_3967a0.h"

// Builds a playable perk with one rank, no conditions and no entries.
BGSPerk_3967a0::BGSPerk_3967a0()
{
    formType = kFormTypePerk;
    data.trait = false;
    data.level = 0;
    data.numRanks = 1;
    data.playable = true;
    data.hidden = false;
    nextPerk = nullptr;
}
