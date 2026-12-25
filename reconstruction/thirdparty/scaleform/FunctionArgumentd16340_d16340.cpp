// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the array destructor is adapted from the cited CommonLibSSE-NG bodies and checked against the pinned image listing; the rest is written from that listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd16340 ScaleformArray<FunctionArgumentd16340>::~ScaleformArray
// CI hash: 0xd16340 ??1?$ScaleformArray@UFunctionArgumentd16340@@@@QEAA@XZ
// Adapted bodies: ScaleformArray::~ScaleformArray from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 (GArrayDataBase::~GArrayDataBase, MIT), ScaleformArray::DestructArray from include/RE/G/GConstructorMov.h:54 (GConstructorMov::DestructArray, MIT), its loop spelled as in the merged thirdparty/scaleform/Arraye250e0.h (MIT).
#include "FunctionArgumentd16340_d16340.h"

// Gives back the name of every argument, then frees the storage.
template ScaleformArray<FunctionArgumentd16340>::~ScaleformArray();
