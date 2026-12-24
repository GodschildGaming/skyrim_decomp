// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2636c0 ConcreteFormFactory<BGSVolumetricLighting, 137>::CreateImpl
// CI hash: 0x2636c0 ?CreateImpl@?$ConcreteFormFactory@VBGSVolumetricLighting@@$0IJ@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_2636c0.h"

// Creates a volumetric lighting form with default render data on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSVolumetricLighting, 137>::CreateImpl();
