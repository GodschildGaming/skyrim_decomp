// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names through IEventCallbackFactory2fea70.h; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations; sibling role hints through the merged bscore/EventFactoryNameLinkStorageLayout.h).
// Code origin: original; the static object has the type of the vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1f560 (unmapped/support/ConcreteEventCallbackFactory_1f560), an own unit not published yet
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_ScenePhaseResultsCallBackFactory, g_ScenePhaseResultsCallBackName: GUESS(low)
// The name is one object with that of 0x1f680 (unmapped/static/StringStatic1f680), its initialiser, and 0x174b780 (unmapped/support/Obj174b780), its teardown.
// 0x1f6c0 g_ScenePhaseResultsCallBackFactory (initialiser)
// CI hash: 0x1f6c0 ??__Eg_ScenePhaseResultsCallBackFactory@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1f560 (unmapped/support/ConcreteEventCallbackFactory_1f560)
#include "ConcreteEventCallbackFactory_1f6c0.h"

// The name of the callback class. Not compared here: the merged unit of 0x1f680 covers its initialiser.
static CallbackName_1f560 g_ScenePhaseResultsCallBackName(kScenePhaseResultsCallBackName_1859b90);

// Registers the factory of ScenePhaseResultsCallBack objects under a pooled name.
static REFREventCallbacks::ConcreteEventCallbackFactory<ScenePhaseResultsCallBack> g_ScenePhaseResultsCallBackFactory(g_ScenePhaseResultsCallBackName);
