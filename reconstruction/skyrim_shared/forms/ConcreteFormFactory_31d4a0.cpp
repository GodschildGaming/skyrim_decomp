// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the BGSImpactData constructor body follows the merged unit for 0x31d6b0; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x31d4a0 ConcreteFormFactory<BGSImpactData, 100>::CreateImpl
// CI hash: 0x31d4a0 ?CreateImpl@?$ConcreteFormFactory@VBGSImpactData@@$0GE@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_31d4a0.h"

// Creates an impact data form on the engine heap.
template TESForm* ConcreteFormFactory<BGSImpactData, 100>::CreateImpl();
