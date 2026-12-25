// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through the merged ScatterTable_4229c0.h).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x7ea60 (gamebryo/nianimation/AutoRegisterCreator_7ea60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_BShkVisibilityControllerRegistration: GUESS(low); the name the merged unit of its teardown (0x17b0b40) uses
// 0xde5f0 g_BShkVisibilityControllerRegistration (initialiser)
// CI hash: 0xde5f0 ??__Eg_BShkVisibilityControllerRegistration@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x7ea60 (gamebryo/nianimation/AutoRegisterCreator_7ea60)
#include "AutoRegisterCreator_de5f0.h"

// Registers a creator of BShkVisibilityController objects with the controller manager, under a fixed text key.
static AutoRegisterCreator_1c710<BShkVisibilityController, BSTCreateFactoryManager<BSFixedString, BShkNonTransformController, 32>> g_BShkVisibilityControllerRegistration{BSFixedString(kBShkVisibilityControllerKey_1a08148)};
