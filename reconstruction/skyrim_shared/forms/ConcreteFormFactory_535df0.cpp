// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x535df0 ConcreteFormFactory<BGSStoryManagerEventNode, 114>::CreateImpl
// CI hash: 0x535df0 ?CreateImpl@?$ConcreteFormFactory@VBGSStoryManagerEventNode@@$0HC@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_535df0.h"

// Creates a story manager event node without an event on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSStoryManagerEventNode, 114>::CreateImpl();
