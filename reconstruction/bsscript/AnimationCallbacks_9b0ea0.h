// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h): the same table template with another value and visitor; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, Internal, AnimationCallbacks, BSTEventSink, BSAnimationGraphEvent: EXE_RTTI; the counted base comes from the same type information
// unk10, unk18, unk20, unk28, VisitEntry_9b1850, a_key, a_value: GUESS(low)
// CountedObject: from bscore/BSTSmartPointer.h, labelled there; the type of the shared values is not identified
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Adapted bodies: the compared body, from its twin 0x7c8140 (reconstruction/bsscript/BSTScatterTable_7c8140.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "bsscript/BSTScatterTable_7c8140.h"

class BSAnimationGraphEvent;

template <class>
class BSTEventSink;

template <>
class BSTEventSink<BSAnimationGraphEvent>
{
public:
    virtual ~BSTEventSink();  // 00
};

namespace SkyrimScript
{
    namespace Internal
    {
        // Partial view: only the table that the compared function destroys has a type.
        class AnimationCallbacks : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
        {
        public:
            ~AnimationCallbacks() override;  // 00

            std::uint64_t unk10;                                                          // 10
            std::uint32_t unk18;                                                          // 18
            std::uint64_t unk20;                                                          // 20
            BSTScatterTable_7c8140<BSFixedString, BSTSmartPointer<CountedObject>> unk28;  // 28
        };
        static_assert(offsetof(AnimationCallbacks, unk28) == 0x28, "AnimationCallbacks::unk28 offset");
        static_assert(sizeof(AnimationCallbacks) == 0x50, "AnimationCallbacks size");
    }
}

// Called for every entry before it is destroyed; the function at this address is empty.
// noexcept: the compared cleanup opens no separate unwind state for the entry callback (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void VisitEntry_9b1850(const BSFixedString& a_key, const BSTSmartPointer<CountedObject>& a_value) noexcept;  // callee at 0x9b1850, declared only

static_assert(sizeof(BSTScatterTable_7c8140<BSFixedString, BSTSmartPointer<CountedObject>>::Entry) == 0x18, "entry stride");
