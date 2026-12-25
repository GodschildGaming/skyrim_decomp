// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows RegisterBGSProcedureHover_474c00 in the merged unmapped/support/FreeFunction_474c00.cpp and the manager in FreeFunction_46d710.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_PathingDoorRegistration, g_PathingLockDataRegistration: GUESS(low); the names the merged AutoRegisterCreator_178dd00.cpp and AutoRegisterCreator_178dd20.cpp use
// 0x88820 g_PathingDoorRegistration (initializer)
// CI hash: 0x88820 ??__Eg_PathingDoorRegistration@@YAXXZ
// 0x88930 g_PathingLockDataRegistration (initializer)
// CI hash: 0x88930 ??__Eg_PathingLockDataRegistration@@YAXXZ
// Adapted bodies: AutoRegisterCreator::AutoRegisterCreator, after the merged unmapped/support/FreeFunction_474c00.cpp
#include "AutoRegisterCreator_88820.h"

// Registers the creator under the number of the pathing door's name.
template <>
inline AutoRegisterCreator<PathingDoor, PathingDoorFactoryManager>::AutoRegisterCreator() :
    AutoRegisterFactory<BSTDerivedCreator<PathingDoor, BSPathingDoor>, PathingDoorFactoryManager>(GetNameHash88820(g_typeName18dd5c0))
{
}

// Registers the creator under the number of the pathing lock data's name.
template <>
inline AutoRegisterCreator<PathingLockData, PathingLockDataFactoryManager>::AutoRegisterCreator() :
    AutoRegisterFactory<BSTDerivedCreator<PathingLockData, BSPathingLockData>, PathingLockDataFactoryManager>(GetNameHash88820(g_typeName18dd850))
{
}

// The registrations; their initializers run at start-up.
static AutoRegisterCreator<PathingDoor, PathingDoorFactoryManager> g_PathingDoorRegistration;
static AutoRegisterCreator<PathingLockData, PathingLockDataFactoryManager> g_PathingLockDataRegistration;
