// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3890e0 ConcreteFormFactory<BGSAssociationType, 123>::CreateImpl
// CI hash: 0x3890e0 ?CreateImpl@?$ConcreteFormFactory@VBGSAssociationType@@$0HL@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_3890e0.h"

// Creates an association type form with empty labels on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSAssociationType, 123>::CreateImpl();
