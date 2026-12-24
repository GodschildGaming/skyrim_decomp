// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original; one static object of each factory type, with the types the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// g_sceneResultsCallBackFactory, g_sceneActionResultsCallBackFactory, g_scenePhaseResultsCallBackFactory, g_stageItemFinishedCallbackFactory, g_topicResultCallBackFactory: GUESS(low); named after the callback each factory creates
// 0x174b6f0 g_sceneResultsCallBackFactory (teardown)
// CI hash: 0x174b6f0 ??__Fg_sceneResultsCallBackFactory@@YAXXZ
// 0x174b740 g_sceneActionResultsCallBackFactory (teardown)
// CI hash: 0x174b740 ??__Fg_sceneActionResultsCallBackFactory@@YAXXZ
// 0x174b790 g_scenePhaseResultsCallBackFactory (teardown)
// CI hash: 0x174b790 ??__Fg_scenePhaseResultsCallBackFactory@@YAXXZ
// 0x174caa0 g_stageItemFinishedCallbackFactory (teardown)
// CI hash: 0x174caa0 ??__Fg_stageItemFinishedCallbackFactory@@YAXXZ
// 0x174d1e0 g_topicResultCallBackFactory (teardown)
// CI hash: 0x174d1e0 ??__Fg_topicResultCallBackFactory@@YAXXZ
#include "ConcreteEventCallbackFactory_174b6f0.h"

// One factory for each kind of callback.
static REFREventCallbacks::ConcreteEventCallbackFactory<SceneResultsCallBack> g_sceneResultsCallBackFactory;
static REFREventCallbacks::ConcreteEventCallbackFactory<SceneActionResultsCallBack> g_sceneActionResultsCallBackFactory;
static REFREventCallbacks::ConcreteEventCallbackFactory<ScenePhaseResultsCallBack> g_scenePhaseResultsCallBackFactory;
static REFREventCallbacks::ConcreteEventCallbackFactory<StageItemFinishedCallback> g_stageItemFinishedCallbackFactory;
static REFREventCallbacks::ConcreteEventCallbackFactory<TopicResultCallBack> g_topicResultCallBackFactory;
