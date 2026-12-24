// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x391db0 ConcreteFormFactory<BGSKeyword, 4>::CreateImpl
// CI hash: 0x391db0 ?CreateImpl@?$ConcreteFormFactory@VBGSKeyword@@$03@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_391db0.h"

// Creates a keyword form without an editor id on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSKeyword, 4>::CreateImpl();
