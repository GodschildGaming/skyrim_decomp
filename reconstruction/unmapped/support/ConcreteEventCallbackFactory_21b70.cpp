// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names through IEventCallbackFactory2fea70.h; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations; sibling role hints through the merged bscore/EventFactoryNameLinkStorageLayout.h).
// Code origin: original; the static object has the type of the vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1f560 (unmapped/support/ConcreteEventCallbackFactory_1f560), an own unit not published yet
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_StageItemFinishedCallbackFactory, g_StageItemFinishedCallbackName: GUESS(low)
// The name is one object with that of 0x21b20 (unmapped/static/StringStatic21b20), its initialiser, and 0x174ca30 (unmapped/support/Obj174ca30), its teardown.
// 0x21b70 g_StageItemFinishedCallbackFactory (initialiser)
// CI hash: 0x21b70 ??__Eg_StageItemFinishedCallbackFactory@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1f560 (unmapped/support/ConcreteEventCallbackFactory_1f560)
#include "ConcreteEventCallbackFactory_21b70.h"

// The name of the callback class. Not compared here: the merged unit of 0x21b20 covers its initialiser.
static CallbackName_1f560 g_StageItemFinishedCallbackName(kStageItemFinishedCallbackName_1860d08);

// Registers the factory of StageItemFinishedCallback objects under a pooled name.
static REFREventCallbacks::ConcreteEventCallbackFactory<StageItemFinishedCallback> g_StageItemFinishedCallbackFactory(g_StageItemFinishedCallbackName);
