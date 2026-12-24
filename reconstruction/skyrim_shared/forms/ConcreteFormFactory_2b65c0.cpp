// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b65c0 ConcreteFormFactory<TESLandTexture, 20>::CreateImpl
// CI hash: 0x2b65c0 ?CreateImpl@?$ConcreteFormFactory@VTESLandTexture@@$0BE@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_2b65c0.h"

// Creates a land texture form with the default friction, restitution and specular exponent on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESLandTexture, 20>::CreateImpl();
