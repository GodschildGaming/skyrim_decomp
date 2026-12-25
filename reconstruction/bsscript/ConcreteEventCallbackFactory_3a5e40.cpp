// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; public symbol names through the included allocator header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a5e40 REFREventCallbacks::ConcreteEventCallbackFactory<SceneResultsCallBack>::Slot01
// 0x3acca0 REFREventCallbacks::ConcreteEventCallbackFactory<SceneActionResultsCallBack>::Slot01
// 0x3ad9a0 REFREventCallbacks::ConcreteEventCallbackFactory<ScenePhaseResultsCallBack>::Slot01
// Adapted bodies: none
#include "ConcreteEventCallbackFactory_3a5e40.h"

// Builds an empty callback of this factory's kind and hands it to a_out, which lets go of the one it held.
template <class T>
void REFREventCallbacks::ConcreteEventCallbackFactory<T>::Slot01(BSTSmartPointer<IEventCallback>& a_out)
{
    a_out = BSTSmartPointer<IEventCallback>(new T);
}

template void REFREventCallbacks::ConcreteEventCallbackFactory<SceneResultsCallBack>::Slot01(BSTSmartPointer<IEventCallback>&);
template void REFREventCallbacks::ConcreteEventCallbackFactory<SceneActionResultsCallBack>::Slot01(BSTSmartPointer<IEventCallback>&);
template void REFREventCallbacks::ConcreteEventCallbackFactory<ScenePhaseResultsCallBack>::Slot01(BSTSmartPointer<IEventCallback>&);
