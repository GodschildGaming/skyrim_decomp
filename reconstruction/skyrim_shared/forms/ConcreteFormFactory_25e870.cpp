// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25e870 ConcreteFormFactory<BGSDebris, 88>::CreateImpl
// CI hash: 0x25e870 ?CreateImpl@?$ConcreteFormFactory@VBGSDebris@@$0FI@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_25e870.h"

// Creates an empty debris form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSDebris, 88>::CreateImpl();
