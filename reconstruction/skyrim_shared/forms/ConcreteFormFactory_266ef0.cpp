// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x266ef0 ConcreteFormFactory<BGSTalkingActivator, 25>::CreateImpl
// CI hash: 0x266ef0 ?CreateImpl@?$ConcreteFormFactory@VBGSTalkingActivator@@$0BJ@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_266ef0.h"

// Creates a talking activator with no voice type on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSTalkingActivator, 25>::CreateImpl();
