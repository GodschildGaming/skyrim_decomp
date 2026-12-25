// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and src/RE/G/GString.cpp; CrashLogger PDB names, through GRefCountNTSImpl.h).
// Code origin: the array destructor comes from FunctionArgumentd16340_d16340.h, which adapts it from CommonLibSSE-NG; the element layout is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe3b630 ScaleformArray<FormattedElemente3b630>::~ScaleformArray
// CI hash: 0xe3b630 ??1?$ScaleformArray@UFormattedElemente3b630@@@@QEAA@XZ
// Adapted bodies: ScaleformArray::~ScaleformArray and DestructArray, through FunctionArgumentd16340_d16340.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 and include/RE/G/GConstructorMov.h:54 (MIT).
#include "FormattedElemente3b630_e3b630.h"

// Destroys both formats of every element, then frees the storage.
template ScaleformArray<FormattedElemente3b630>::~ScaleformArray();
