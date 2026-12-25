// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: from the pinned image listing; the TESFaction constructor follows the merged TESFaction_3b3890.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x320d70 ConcreteFormFactory<BGSMaterialObject, 126>::CreateImpl
// CI hash: 0x320d70 ?CreateImpl@?$ConcreteFormFactory@VBGSMaterialObject@@$0HO@@@UEAAPEAVTESForm@@XZ
// 0x3b3330 ConcreteFormFactory<TESFaction, 11>::CreateImpl
// CI hash: 0x3b3330 ?CreateImpl@?$ConcreteFormFactory@VTESFaction@@$0L@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the TESFaction constructor, after TESFaction::ResetOwnData of skyrim_shared/forms/TESFaction_3b3890.cpp
// The CrashLogger PDB (59818@2026.10.24) calls the second function TESFaction::Create; the image's virtual tables hold both
// functions in slot 1 of their form factories.
#include "ConcreteFormFactory_320d70.h"

// Creates a material object form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSMaterialObject, 126>::CreateImpl();

// Creates a faction form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESFaction, 11>::CreateImpl();
