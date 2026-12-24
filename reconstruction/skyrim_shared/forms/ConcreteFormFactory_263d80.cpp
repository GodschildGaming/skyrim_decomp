// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x263d80 ConcreteFormFactory<BGSMovableStatic, 36>::CreateImpl
// CI hash: 0x263d80 ?CreateImpl@?$ConcreteFormFactory@VBGSMovableStatic@@$0CE@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_263d80.h"

// Creates a movable static on the engine heap and returns its form base, or null when the allocation fails.
template TESForm* ConcreteFormFactory<BGSMovableStatic, 36>::CreateImpl();
