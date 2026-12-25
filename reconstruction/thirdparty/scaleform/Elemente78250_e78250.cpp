// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the array destructor comes from FunctionArgumentd16340_d16340.h, which adapts it from CommonLibSSE-NG; the element layout is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe78250 ScaleformArray<Elemente78250>::~ScaleformArray
// CI hash: 0xe78250 ??1?$ScaleformArray@UElemente78250@@@@QEAA@XZ
// Adapted bodies: ScaleformArray::~ScaleformArray and DestructArray, through FunctionArgumentd16340_d16340.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 and include/RE/G/GConstructorMov.h:54 (MIT).
#include "Elemente78250_e78250.h"

// Frees the storage of every element's own array, then that of the outer array.
template ScaleformArray<Elemente78250>::~ScaleformArray();
