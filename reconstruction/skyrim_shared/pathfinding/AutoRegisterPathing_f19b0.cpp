// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; CrashLogger PDB names).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNote::GetFormDetailedString: CRASHLOGGER_PDB(59818@2026.10.24); the name listed for this address does not fit: the initialiser only registers the creator that the vftable and its run-time type information name.
// g_BSPathingSolutionRegistration: GUESS(low); the name the merged unit of its teardown (0x17b6140) uses
// 0xf19b0 g_BSPathingSolutionRegistration (initialiser)
// CI hash: 0xf19b0 ??__Eg_BSPathingSolutionRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
#include "AutoRegisterPathing_f19b0.h"

// Registers a creator of BSPathingSolution objects with the pathing solution manager, under a key made from the class name.
static AutoRegisterPathing_1c710<BSPathingSolution, BSTSmartPointerPathingFactoryManager<BSPathingSolution, 64>> g_BSPathingSolutionRegistration(
    GetClassNameKey_1c710(g_BSPathingSolutionKey_33509d0, kBSPathingSolutionName_1abf308));
