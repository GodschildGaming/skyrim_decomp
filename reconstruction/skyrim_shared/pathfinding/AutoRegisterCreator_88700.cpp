// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_PathingCellRegistration: GUESS(low); the name the merged unit of its teardown (0x178dce0) uses
// 0x88700 g_PathingCellRegistration (initialiser)
// CI hash: 0x88700 ??__Eg_PathingCellRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
#include "AutoRegisterCreator_88700.h"

// Registers a creator of PathingCell objects with the pathing cell manager, under a key made from the class name.
static AutoRegisterCreator_1c710<PathingCell, BSTSmartPointerPathingFactoryManager<BSPathingCell, 64>> g_PathingCellRegistration(
    GetClassNameKey_1c710(g_PathingCellKey_31ed2f8, kPathingCellName_18dd180));
