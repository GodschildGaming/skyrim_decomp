// Source exposure: mixed (community headers).
// Code origin: original; declarations follow the community classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, kStop, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// incoming, sender: GUESS(low)
#pragma once

#include <cstdint>

template <class Event>
class BSTEventSource;

// What a sink tells the source after an event.
enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// One event sink interface: a virtual destructor and one notification entry point.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* incoming, BSTEventSource<Event>* sender) = 0;  // 01
};
