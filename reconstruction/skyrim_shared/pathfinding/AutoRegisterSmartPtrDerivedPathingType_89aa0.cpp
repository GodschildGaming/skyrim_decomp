// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_PathingRequestOptimalLocationRegistration: GUESS(low); the name the merged unit of its teardown (0x178de90) uses
// 0x89aa0 g_PathingRequestOptimalLocationRegistration (initialiser)
// CI hash: 0x89aa0 ??__Eg_PathingRequestOptimalLocationRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
#include "AutoRegisterSmartPtrDerivedPathingType_89aa0.h"

// Registers a creator of PathingRequestOptimalLocation objects with the pathing request manager, under a key made from the class name.
static AutoRegisterSmartPtrDerivedPathingType_1c710<PathingRequestOptimalLocation, BSPathingRequest, 64> g_PathingRequestOptimalLocationRegistration(
    GetClassNameKey_1c710(g_PathingRequestOptimalLocationKey_31ee9d8, kPathingRequestOptimalLocationName_18e0018));
