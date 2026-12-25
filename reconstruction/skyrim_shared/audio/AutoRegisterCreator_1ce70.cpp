// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_BGSStandardSoundDefRegistration: GUESS(low); the name the merged unit of its teardown (0x174a2b0) uses
// 0x1ce70 g_BGSStandardSoundDefRegistration (initialiser)
// CI hash: 0x1ce70 ??__Eg_BGSStandardSoundDefRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
#include "AutoRegisterCreator_1ce70.h"

// Registers a creator of BGSStandardSoundDef objects with the sound descriptor manager, under a key made from the class name.
static AutoRegisterCreator_1c710<BGSStandardSoundDef, BSTCreateFactoryManager<unsigned int, BGSSoundDescriptor, 8>> g_BGSStandardSoundDefRegistration(
    GetClassNameKey_1c710(g_BGSStandardSoundDefKey_31dfae0, kBGSStandardSoundDefName_1835d18));
