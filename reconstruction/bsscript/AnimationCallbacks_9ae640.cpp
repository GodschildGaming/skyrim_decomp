// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ae640 SkyrimScript::Internal::AnimationCallbacks::~AnimationCallbacks
// CI hash: 0x9ae640 ??1AnimationCallbacks@Internal@SkyrimScript@@UEAA@XZ
// Adapted bodies: none.
#include "AnimationCallbacks_9ae640.h"

// Stops listening to the watched object, if it still exists. The list of callbacks is destroyed after that.
SkyrimScript::Internal::AnimationCallbacks::~AnimationCallbacks()
{
    if (AnimationEventSource* source = FindEventSource(targetId)) {
        source->RemoveSink(this);
    }
}
