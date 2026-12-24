// Source exposure: mixed (the pinned image listing and its RTTI; names from the 2013 symbol map; community declarations).
// Code origin: adapted from the matched twin 0x6c0890 (unmapped/support/FreeFunction_6c0890); types, callees and globals from this function's own listing; the class template is the one of 0x6c0700 (same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorTurnDeltaChannel, BSTAnimationGraphDataChannel, Actor: EXE_RTTI
// ActorTurnDeltaChannel::operator(), BSTAnimationGraphDataChannel::PollChannelUpdateImpl: SYMBOLS(tesv-2013-map); the map's versions take no flag, the flag comes from the listing
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared through the included header
// lastValue, a_name, a_flag, a_target, a_value: GUESS(low)
#pragma once

#include "BSTAnimationGraphDataChannel_6c0700.h"

// Finds how far an actor has turned.
template <class TTarget, class TValue>
class ActorTurnDeltaChannel
{
protected:
    void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value);  // callee at 0x7c6be0, declared only

    TValue lastValue;  // 00; the callee compares it with the new value and then replaces it
};

using ActorTurnDeltaDataChannel = BSTAnimationGraphDataChannel<Actor, float, ActorTurnDeltaChannel>;
static_assert(sizeof(ActorTurnDeltaDataChannel) == 0x30, "data channel size");
