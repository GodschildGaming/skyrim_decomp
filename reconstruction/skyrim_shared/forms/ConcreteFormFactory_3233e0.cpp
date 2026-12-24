// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the BGSMessage constructor body follows the merged unit for 0x3235f0; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3233e0 ConcreteFormFactory<BGSMessage, 105>::CreateImpl
// CI hash: 0x3233e0 ?CreateImpl@?$ConcreteFormFactory@VBGSMessage@@$0GJ@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_3233e0.h"

// Creates a message on the engine heap.
template TESForm* ConcreteFormFactory<BGSMessage, 105>::CreateImpl();
