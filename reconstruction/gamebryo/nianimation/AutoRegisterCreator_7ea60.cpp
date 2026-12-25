// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_4229c0.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_BGShkPhonemeControllerRegistration: GUESS(low); the name the merged unit of its teardown (0x1789070) uses
// 0x7ea60 g_BGShkPhonemeControllerRegistration (initialiser)
// CI hash: 0x7ea60 ??__Eg_BGShkPhonemeControllerRegistration@@YAXXZ
// Adapted bodies: none
#include "AutoRegisterCreator_7ea60.h"

// Registers a creator of BGShkPhonemeController objects with the controller manager, under a fixed text key.
static AutoRegisterCreator_1c710<BGShkPhonemeController, BSTCreateFactoryManager<BSFixedString, BShkNonTransformController, 32>> g_BGShkPhonemeControllerRegistration{BSFixedString(kBGShkPhonemeControllerKey_18bc848)};
