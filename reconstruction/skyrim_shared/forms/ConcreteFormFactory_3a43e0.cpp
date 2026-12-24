// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a43e0 ConcreteFormFactory<BGSRelationship, 121>::CreateImpl
// CI hash: 0x3a43e0 ?CreateImpl@?$ConcreteFormFactory@VBGSRelationship@@$0HJ@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_3a43e0.h"

// Creates a friend-level relationship form without people on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSRelationship, 121>::CreateImpl();
