// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ae9c0 ConcreteFormFactory<BGSVoiceType, 98>::CreateImpl
// CI hash: 0x3ae9c0 ?CreateImpl@?$ConcreteFormFactory@VBGSVoiceType@@$0GC@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_3ae9c0.h"

// Creates an empty voice type form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSVoiceType, 98>::CreateImpl();
