// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x388910 ConcreteFormFactory<TESWordOfPower, 118>::CreateImpl
// CI hash: 0x388910 ?CreateImpl@?$ConcreteFormFactory@VTESWordOfPower@@$0HG@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_388910.h"

// Creates a word of power form with empty texts on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESWordOfPower, 118>::CreateImpl();
