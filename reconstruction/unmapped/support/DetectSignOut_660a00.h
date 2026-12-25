// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DetectSignOut, TES::SystemEventAdapter, BSTEventSink, BSSystemEvent: EXE_RTTI
// TES: STANDIN EXE_RTTI; partial view, only the nested listener
// SystemUtility660a00, EventSource660a00, GetSystemUtility1598ef0, RemoveListener, SystemUtility660a00::unk00, SystemUtility660a00::events: GUESS(low) STANDIN; the object the destructor takes its event source from
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSystemEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};

template <class Event>
class EventSource660a00
{
public:
    void RemoveListener(BSTEventSink<Event>* a_listener);  // callee at 0x1b5f10
};

struct SystemUtility660a00
{
    std::uint64_t                    unk00;   // 00
    EventSource660a00<BSSystemEvent> events;  // 08
};
static_assert(offsetof(SystemUtility660a00, events) == 0x08, "events offset");

SystemUtility660a00* GetSystemUtility1598ef0();  // callee at 0x1598ef0

class DetectSignOut : public BSTEventSink<BSSystemEvent>
{
public:
    ~DetectSignOut() override;  // compared: 0x660a00
};

class TES
{
public:
    // The same listener in the world singleton.
    class SystemEventAdapter : public BSTEventSink<BSSystemEvent>
    {
    public:
        ~SystemEventAdapter() override;  // compared: 0x1abba0
    };
};
