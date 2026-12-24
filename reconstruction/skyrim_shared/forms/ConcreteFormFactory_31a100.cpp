// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x31a100 ConcreteFormFactory<BGSCollisionLayer, 132>::CreateImpl
// CI hash: 0x31a100 ?CreateImpl@?$ConcreteFormFactory@VBGSCollisionLayer@@$0IE@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_31a100.h"

// Creates a collision layer form that has no layer index yet on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSCollisionLayer, 132>::CreateImpl();
