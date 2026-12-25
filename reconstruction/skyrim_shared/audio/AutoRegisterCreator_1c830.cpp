// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_BGSMusicSilenceTrackRegistration: GUESS(low); the name the merged unit of its teardown (0x1749f50) uses
// 0x1c830 g_BGSMusicSilenceTrackRegistration (initialiser)
// CI hash: 0x1c830 ??__Eg_BGSMusicSilenceTrackRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1c710 (skyrim_shared/audio/AutoRegisterCreator_1c710)
#include "AutoRegisterCreator_1c830.h"

// Registers a creator of BGSMusicSilenceTrack objects with the music track manager, under a key made from the class name.
static AutoRegisterCreator_1c710<BGSMusicSilenceTrack, BSTCreateFactoryManager<unsigned int, BSIMusicTrack, 8>> g_BGSMusicSilenceTrackRegistration(
    GetClassNameKey_1c710(g_BGSMusicSilenceTrackKey_31df720, kBGSMusicSilenceTrackName_18338f0));
