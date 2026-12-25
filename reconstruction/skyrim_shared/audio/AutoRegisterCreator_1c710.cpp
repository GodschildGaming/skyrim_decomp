// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_BGSMusicPaletteTrackRegistration: GUESS(low); the name the merged unit of its teardown (0x1749f40) uses
// 0x1c710 g_BGSMusicPaletteTrackRegistration (initialiser)
// CI hash: 0x1c710 ??__Eg_BGSMusicPaletteTrackRegistration@@YAXXZ
// Adapted bodies: none
#include "AutoRegisterCreator_1c710.h"

// Registers a creator of BGSMusicPaletteTrack objects with the music track manager, under a key made from the class name.
static AutoRegisterCreator_1c710<BGSMusicPaletteTrack, BSTCreateFactoryManager<unsigned int, BSIMusicTrack, 8>> g_BGSMusicPaletteTrackRegistration(
    GetClassNameKey_1c710(g_BGSMusicPaletteTrackKey_31df618, kBGSMusicPaletteTrackName_18337b8));
