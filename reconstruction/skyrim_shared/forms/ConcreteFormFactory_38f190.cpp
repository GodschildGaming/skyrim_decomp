// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38f190 ConcreteFormFactory<BGSEquipSlot, 120>::CreateImpl
// CI hash: 0x38f190 ?CreateImpl@?$ConcreteFormFactory@VBGSEquipSlot@@$0HI@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_38f190.h"

// Creates an equip slot form with no parent slots on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSEquipSlot, 120>::CreateImpl();
