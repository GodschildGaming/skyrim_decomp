// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x31b2f0 ConcreteFormFactory<BGSColorForm, 133>::CreateImpl
// CI hash: 0x31b2f0 ?CreateImpl@?$ConcreteFormFactory@VBGSColorForm@@$0IF@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_31b2f0.h"

// Creates a colour form with a cleared colour on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSColorForm, 133>::CreateImpl();
