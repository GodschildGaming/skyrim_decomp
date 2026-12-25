// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_BGSMusicSingleTrackRegistration: GUESS(low); the name the merged unit of its teardown (0x174a0a0) uses
// 0x1cb50 g_BGSMusicSingleTrackRegistration (initialiser)
// CI hash: 0x1cb50 ??__Eg_BGSMusicSingleTrackRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
#include "AutoRegisterCreator_1cb50.h"

// Registers a creator of BGSMusicSingleTrack objects with the music track manager, under a key made from the class name.
static AutoRegisterCreator_1c710<BGSMusicSingleTrack, BSTCreateFactoryManager<unsigned int, BSIMusicTrack, 8>> g_BGSMusicSingleTrackRegistration(
    GetClassNameKey_1c710(g_BGSMusicSingleTrackKey_31df730, kBGSMusicSingleTrackName_1833c78));
