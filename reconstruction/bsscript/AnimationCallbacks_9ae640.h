// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSTEventSink.h and BSIntrusiveRefCounted.h).
// Code origin: original reconstruction from the pinned image listing; the class and its bases come from the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, Internal, AnimationCallbacks, BSAnimationGraphEvent: EXE_RTTI
// BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationEventSource, AnimationEventSource::RemoveSink, FindEventSource, CallbackList, callbacks, a_sink, a_targetId, targetId: GUESS(low)
// AnimationCallbacks::unk10, AnimationCallbacks::unk20, CallbackList::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSIntrusiveRefCounted.h"
#include "../bscore/BSTEventSink.h"

struct BSAnimationGraphEvent;

namespace SkyrimScript
{
    namespace Internal
    {
        // The object whose animation events are watched. Only the call that drops a sink is declared.
        class AnimationEventSource
        {
        public:
            void RemoveSink(BSTEventSink<BSAnimationGraphEvent>* a_sink);  // callee at 0x6c2dd0, declared only
        };

        // Finds the event source for an id; null when the object is gone.
        AnimationEventSource* FindEventSource(std::uint32_t a_targetId);  // callee at 0x9b1790, declared only

        // The script callbacks that wait for an event.
        class CallbackList
        {
        public:
            ~CallbackList();  // callee at 0x9b0ea0, declared only

            std::uint64_t unk00;  // 00
        };

        // Passes the animation events of one object on to scripts. Only the members the destructor uses are named.
        class AnimationCallbacks : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
        {
        public:
            ~AnimationCallbacks() override;  // compared: 0x9ae640
            BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* incoming, BSTEventSource<BSAnimationGraphEvent>* sender) override;  // 0x9ae6a0, declared only

            std::uint64_t unk10;     // 10
            std::uint32_t targetId;  // 18
            std::uint64_t unk20;     // 20
            CallbackList callbacks;  // 28
        };
        static_assert(offsetof(AnimationCallbacks, targetId) == 0x18, "AnimationCallbacks::targetId offset");
        static_assert(offsetof(AnimationCallbacks, callbacks) == 0x28, "AnimationCallbacks::callbacks offset");
    }
}
