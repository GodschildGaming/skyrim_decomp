// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; CrashLogger PDB names).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNote::InitializeDataComponent: CRASHLOGGER_PDB(59818@2026.10.24); the name listed for this address does not fit: the initialiser only registers the creator that the vftable and its run-time type information name.
// g_BSPathingRequestRegistration: GUESS(low); the name the merged unit of its teardown (0x17b5d30) uses
// 0xf1050 g_BSPathingRequestRegistration (initialiser)
// CI hash: 0xf1050 ??__Eg_BSPathingRequestRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
#include "AutoRegisterPathing_f1050.h"

// Registers a creator of BSPathingRequest objects with the pathing request manager, under a key made from the class name.
static AutoRegisterPathing_1c710<BSPathingRequest, BSTSmartPointerPathingFactoryManager<BSPathingRequest, 64>> g_BSPathingRequestRegistration(
    GetClassNameKey_1c710(CachedValue3350930, reinterpret_cast<const char*>(&DescriptorTarget1abd2f0)));
