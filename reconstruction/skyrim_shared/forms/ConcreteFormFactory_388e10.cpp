// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x388e10 ConcreteFormFactory<BGSAction, 6>::CreateImpl
// CI hash: 0x388e10 ?CreateImpl@?$ConcreteFormFactory@VBGSAction@@$05@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_388e10.h"

// Creates an action form with the next free number on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSAction, 6>::CreateImpl();
