// Source exposure: mixed (the pinned image listing; through the included header, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the atomic value comes from the included header, which states its origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4b6d0 ScriptNotifier::NotifySecond
// CI hash: 0xd4b6d0 ?NotifySecond@ScriptNotifier@@QEAA_NXZ
// 0xd4c000 ScriptNotifier::NotifyFirst
// CI hash: 0xd4c000 ?NotifyFirst@ScriptNotifier@@QEAA_NXZ
// Adapted bodies: none.
#include "ScriptNotifier_d4b6d0.h"

// Tells the second listener that the loading is done, unless the listeners are muted. Returns whether it is done.
bool ScriptNotifier::NotifySecond()
{
    const bool isDone = task->state.IsDone();
    if (listeners->isMuted && isDone) {
        return true;
    }
    if (!isDone) {
        return false;
    }
    ScriptContextd4b6d0* const context = movie->timeline->GetScriptContext();
    ListenerHandler* const     handler = listeners->second.handler;
    handler->Notify(context, listeners->second.value.GetObjectd0e3b0(context));
    return true;
}

// Tells the first listener that the loading is done, unless the listeners are muted. Returns whether it is done.
bool ScriptNotifier::NotifyFirst()
{
    const bool isDone = task->state.IsDone();
    if (listeners->isMuted && isDone) {
        return true;
    }
    if (!isDone) {
        return false;
    }
    ScriptContextd4b6d0* const context = movie->timeline->GetScriptContext();
    ListenerHandler* const     handler = listeners->first.handler;
    handler->Notify(context, listeners->first.value.GetObjectd0e3b0(context));
    return true;
}
