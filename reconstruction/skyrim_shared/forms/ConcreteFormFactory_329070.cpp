// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the BGSSoundCategory constructor body follows the merged unit for 0x329260; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x329070 ConcreteFormFactory<BGSSoundCategory, 130>::CreateImpl
// CI hash: 0x329070 ?CreateImpl@?$ConcreteFormFactory@VBGSSoundCategory@@$0IC@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_329070.h"

// Creates a sound category on the engine heap.
template TESForm* ConcreteFormFactory<BGSSoundCategory, 130>::CreateImpl();
