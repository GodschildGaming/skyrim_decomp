// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2719c0 ConcreteFormFactory<TESLevItem, 53>::CreateImpl
// CI hash: 0x2719c0 ?CreateImpl@?$ConcreteFormFactory@VTESLevItem@@$0DF@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_2719c0.h"

// Creates an empty leveled item form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESLevItem, 53>::CreateImpl();
