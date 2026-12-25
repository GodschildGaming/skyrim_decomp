// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the list, its Remove and the counted pointer of the included header follow the merged unit skyrim_shared/world/TESImageSpaceModifier_2a3dd0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through the included FreeFunction_61e5d0.h, BSSimpleList::Remove, NiPointer::NiPointer and NiPointer::~NiPointer from skyrim_shared/world/TESImageSpaceModifier_2a3dd0.h in this repository, whose list names come from fnv_decomp and whose NiPointer resembles an f3_decomp file, as that header says (both CC0-1.0).
// FreeFunction_65a250, Function2a4270, ImageSpaceManager, ImageSpaceManager::Function14eec10, ImageSpaceManager::Function14eed00, g_imageSpaceManager33d40a0, g_currentTime31a5810, g_frameSeconds3275608, g_flag_207b7e0, a_advanceTime, node, instance: GUESS(low)
// ImageSpaceModifierInstance, NiPointer, BSSimpleList, TES, g_tes32303b8: from skyrim_shared/world/FreeFunction_61e5d0.h, labelled there
#pragma once

#include "FreeFunction_61e5d0.h"

// Not reconstructed here; it takes no argument that this call sets up. guess: advances the cross-fade of the modifiers.
void Function2a4270();  // callee at 0x2a4270

class ImageSpaceManager
{
public:
    void Function14eec10();  // callee at 0x14eec10; guess: begins the frame's image space data
    void Function14eed00();  // callee at 0x14eed00; guess: finishes the frame's image space data
};

extern ImageSpaceManager* g_imageSpaceManager33d40a0;
// guess: the clock the instances take their age from.
extern float g_currentTime31a5810;
extern float g_frameSeconds3275608;
extern bool  g_flag_207b7e0;

// Applies the active image space modifiers for one frame and takes the ones out of the list whose Slot25 returns true.
// Moves the clock on first when asked to. The first argument is not read.
void FreeFunction_65a250(void*, bool a_advanceTime);  // compared: 0x65a250
