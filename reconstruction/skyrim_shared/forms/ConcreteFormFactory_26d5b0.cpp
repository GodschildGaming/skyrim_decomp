// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the TESFlora constructor body follows the merged unit for 0x26d7c0; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26d5b0 ConcreteFormFactory<TESFlora, 39>::CreateImpl
// CI hash: 0x26d5b0 ?CreateImpl@?$ConcreteFormFactory@VTESFlora@@$0CH@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_26d5b0.h"

// Creates a flora form on the engine heap.
template TESForm* ConcreteFormFactory<TESFlora, 39>::CreateImpl();
