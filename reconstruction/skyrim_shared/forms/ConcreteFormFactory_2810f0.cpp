// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; FO4 PDB hints through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing; the container constructor repeats the merged unit TESObjectCONT_281350 (0x281350).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2810f0 ConcreteFormFactory<TESObjectCONT, 28>::CreateImpl
// CI hash: 0x2810f0 ?CreateImpl@?$ConcreteFormFactory@VTESObjectCONT@@$0BM@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: TESObjectCONT::TESObjectCONT repeats the merged unit unmapped/support/TESObjectCONT_281350 (0x281350, CC0-1.0).
#include "ConcreteFormFactory_2810f0.h"

template TESForm* ConcreteFormFactory<TESObjectCONT, kContainerFormType>::CreateImpl();
