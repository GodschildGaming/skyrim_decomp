// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names through IEventCallbackFactory2fea70.h; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations; sibling role hints through the merged bscore/EventFactoryNameLinkStorageLayout.h).
// Code origin: original; the static object has the type of the vftable its initialiser stores, as the run-time type information names it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_SceneResultsCallBackFactory, g_SceneResultsCallBackName: GUESS(low)
// The name is one object with that of 0x1f4f0 (unmapped/static/StringStatic1f4f0), its initialiser, and 0x174b6a0 (unmapped/support/Obj174b6a0), its teardown.
// 0x1f560 g_SceneResultsCallBackFactory (initialiser)
// CI hash: 0x1f560 ??__Eg_SceneResultsCallBackFactory@@YAXXZ
// Adapted bodies: none
#include "ConcreteEventCallbackFactory_1f560.h"

// The name of the callback class. Not compared here: the merged unit of 0x1f4f0 covers its initialiser.
static CallbackName_1f560 g_SceneResultsCallBackName(kSceneResultsCallBackName_1858ba8);

// Registers the factory of SceneResultsCallBack objects under a pooled name.
static REFREventCallbacks::ConcreteEventCallbackFactory<SceneResultsCallBack> g_SceneResultsCallBackFactory(g_SceneResultsCallBackName);
