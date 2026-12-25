// Source exposure: mixed (community headers; CrashLogger PDB names; fo4-pdb symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x448850 BGSAIWorldLocationRefRadius_448850::LoadGame
// CI hash: 0x448850 ?LoadGame@BGSAIWorldLocationRefRadius_448850@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "BGSAIWorldLocationRefRadius_448850.h"

// Loads the reference, the three limits and the pathing flag, in the order they stand in the object.
void BGSAIWorldLocationRefRadius_448850::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    hRef = LoadReferenceHandle(a_buffer);
    a_buffer->LoadDataEndian(&fRadius, sizeof(fRadius), sizeof(fRadius));
    a_buffer->LoadDataEndian(&fHeight, sizeof(fHeight), sizeof(fHeight));
    a_buffer->LoadDataEndian(&fAngleTolerance, sizeof(fAngleTolerance), sizeof(fAngleTolerance));
    a_buffer->LoadDataEndian(&bPreferSoftPathing, sizeof(bPreferSoftPathing), sizeof(bPreferSoftPathing));
}
