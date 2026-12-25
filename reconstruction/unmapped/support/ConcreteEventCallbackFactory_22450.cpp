// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names through IEventCallbackFactory2fea70.h; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations; sibling role hints through the merged bscore/EventFactoryNameLinkStorageLayout.h).
// Code origin: original; the static object has the type of the vftable its initialiser stores, as the run-time type information names it; stamped as a twin of 0x1f560 (unmapped/support/ConcreteEventCallbackFactory_1f560), an own unit not published yet
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_TopicResultCallBackFactory, g_TopicResultCallBackName: GUESS(low)
// The name is one object with that of 0x221c0 (unmapped/static/StringStatic221c0), its initialiser, and 0x174cfd0 (unmapped/support/Obj174cfd0), its teardown.
// 0x22450 g_TopicResultCallBackFactory (initialiser)
// CI hash: 0x22450 ??__Eg_TopicResultCallBackFactory@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0x1f560 (unmapped/support/ConcreteEventCallbackFactory_1f560)
#include "ConcreteEventCallbackFactory_22450.h"

// The name of the callback class. Not compared here: the merged unit of 0x221c0 covers its initialiser.
static CallbackName_1f560 g_TopicResultCallBackName(Data_1863480);

// Registers the factory of TopicResultCallBack objects under a pooled name.
static REFREventCallbacks::ConcreteEventCallbackFactory<TopicResultCallBack> g_TopicResultCallBackFactory(g_TopicResultCallBackName);
