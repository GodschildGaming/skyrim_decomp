// Source exposure: mixed (the pinned image listing and its RTTI; names from the 2013 symbol map; community declarations).
// Code origin: adapted from the matched twin 0x6c0890 (unmapped/support/FreeFunction_6c0890); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTAnimationGraphDataChannel, ActorDirectionChannel, Actor: EXE_RTTI
// BSTAnimationGraphDataChannel::PollChannelUpdateImpl, ActorDirectionChannel::operator(): SYMBOLS(tesv-2013-map); the map's versions take no flag, the flag comes from the listing
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// channelName, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphChannel_6c0700: STANDIN EXE_RTTI; a view of BSAnimationGraphChannel
// AnimationChannelValue, refCount, unk0C, target, lastValue, a_flag, a_name, a_target, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class Actor;

// guess: the value of a channel, kept as four bytes for every value type.
union AnimationChannelValue
{
    AnimationChannelValue() = default;
    AnimationChannelValue(float a_value) : asFloat(a_value) {}

    float         asFloat;
    std::uint32_t asBits;
};
static_assert(sizeof(AnimationChannelValue) == 0x4, "AnimationChannelValue size");

// The merged BSAnimationGraphChannel.h has no poll slot and no value member, so this view declares both.
class BSAnimationGraphChannel_6c0700
{
public:
    virtual ~BSAnimationGraphChannel_6c0700();         // 00
    virtual void PollChannelUpdateImpl(bool a_flag) = 0;  // 01

    std::uint32_t         refCount;     // 08
    std::uint32_t         unk0C;        // 0C
    BSFixedString         channelName;  // 10
    AnimationChannelValue value;        // 18
};
static_assert(sizeof(BSAnimationGraphChannel_6c0700) == 0x20, "channel base size");
static_assert(offsetof(BSAnimationGraphChannel_6c0700, value) == 0x18, "value offset");

// A channel that asks its functor for the value of one target object.
template <class TTarget, class TValue, template <class, class> class TFunctor>
class BSTAnimationGraphDataChannel : public BSAnimationGraphChannel_6c0700, public TFunctor<TTarget, TValue>
{
public:
    // Asks the functor for the current value and keeps it in the channel. Compared: 0x6c0700 and 0x6c0980.
    void PollChannelUpdateImpl(bool a_flag) override
    {
        TValue polled;
        (*this)(channelName, a_flag, *target, polled);
        value = AnimationChannelValue(polled);
    }

    TTarget* target;  // 28
};

// Finds the direction value of an actor.
template <class TTarget, class TValue>
class ActorDirectionChannel
{
protected:
    void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value);  // callee at 0x7c6d60, declared only

    TValue lastValue;  // 00; the callee compares it with the new value and then replaces it
};

using ActorDirectionDataChannel = BSTAnimationGraphDataChannel<Actor, float, ActorDirectionChannel>;
static_assert(sizeof(ActorDirectionDataChannel) == 0x30, "data channel size");
