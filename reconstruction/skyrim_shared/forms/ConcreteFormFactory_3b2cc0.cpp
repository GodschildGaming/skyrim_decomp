// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b2cc0 ConcreteFormFactory<TESEyes, 13>::CreateImpl
// CI hash: 0x3b2cc0 ?CreateImpl@?$ConcreteFormFactory@VTESEyes@@$0N@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_3b2cc0.h"

// Creates an eyes form without flags on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESEyes, 13>::CreateImpl();
