// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x393090 ConcreteFormFactory<BGSMovementType, 127>::CreateImpl
// CI hash: 0x393090 ?CreateImpl@?$ConcreteFormFactory@VBGSMovementType@@$0HP@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_393090.h"

// Creates a movement type form with zero speeds on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSMovementType, 127>::CreateImpl();
