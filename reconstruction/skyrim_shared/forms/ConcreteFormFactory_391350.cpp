// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x391350 ConcreteFormFactory<BGSIdleMarker, 47>::CreateImpl
// CI hash: 0x391350 ?CreateImpl@?$ConcreteFormFactory@VBGSIdleMarker@@$0CP@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_391350.h"

// Creates an idle marker form without idles on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSIdleMarker, 47>::CreateImpl();
