// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x321f10 ConcreteFormFactory<BGSMaterialType, 99>::CreateImpl
// CI hash: 0x321f10 ?CreateImpl@?$ConcreteFormFactory@VBGSMaterialType@@$0GD@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_321f10.h"

// Creates a material type form with the default colour on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSMaterialType, 99>::CreateImpl();
