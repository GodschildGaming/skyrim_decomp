// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25dbb0 ConcreteFormFactory<BGSConstructibleObject, 49>::CreateImpl
// CI hash: 0x25dbb0 ?CreateImpl@?$ConcreteFormFactory@VBGSConstructibleObject@@$0DB@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_25dbb0.h"

// Creates a recipe form that makes one item on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSConstructibleObject, 49>::CreateImpl();
