// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the TESImageSpace constructor and InitializeData follow the merged unit for 0x2a61c0; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a5fb0 ConcreteFormFactory<TESImageSpace, 89>::CreateImpl
// CI hash: 0x2a5fb0 ?CreateImpl@?$ConcreteFormFactory@VTESImageSpace@@$0FJ@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_2a5fb0.h"

// Creates an image space on the engine heap.
template TESForm* ConcreteFormFactory<TESImageSpace, 89>::CreateImpl();
