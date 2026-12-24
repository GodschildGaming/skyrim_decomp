// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25cbe0 ConcreteFormFactory<BGSArtObject, 125>::CreateImpl
// CI hash: 0x25cbe0 ?CreateImpl@?$ConcreteFormFactory@VBGSArtObject@@$0HN@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_25cbe0.h"

// Creates an art object form without a model on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSArtObject, 125>::CreateImpl();
