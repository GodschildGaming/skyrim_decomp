// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventRelay_dde090, EventValue_dde090, EventObject_dde090, EventPtr_dde090, EventInfo_dde090, EventManager_dde090: GUESS(low)
// EventSink_dde090, SourceFront_dde090, SourceChild_dde090, EventSource_dde090, Assign, ReleaseInternal, Release: GUESS(low)
// Create, Send, Unk00, HasChildType, Fail, Relay, kType, kSlot, kName, refCount, value, event: GUESS(low)
// unk00, unk08, unk14, unk68, unk000, unk168, unk18, unk10, unk28, slots, domain, info, sink, child, manager: GUESS(low)
// g_name_dde090, g_name_ddfff0, g_name_de19b0, g_name_de2cd0, g_name_de4cb0: GUESS(low) STANDIN; the text is not recovered
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_name_dde090[];
extern const char g_name_ddfff0[];
extern const char g_name_de19b0[];
extern const char g_name_de2cd0[];
extern const char g_name_de4cb0[];

// Partial view of EventValue_dde090: the eight bytes copied from the source to the new object.
class EventValue_dde090
{
public:
    void Assign(const EventValue_dde090& a_other);

    std::uint64_t unk00;  // 00
};

// Partial view of EventObject_dde090: a counted object with a value at 0x68.
class EventObject_dde090
{
public:
    void ReleaseInternal();

    // Drops one reference while the count bits are not all clear.
    void Release()
    {
        if (refCount & 0x3FFFFFF) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint64_t     unk00;     // 00
    std::uint64_t     unk08;     // 08
    std::uint32_t     refCount;  // 10
    std::uint32_t     unk14;     // 14
    std::uint8_t      unk18[0x50];  // 18
    EventValue_dde090 value;     // 68
};
static_assert(offsetof(EventObject_dde090, value) == 0x68, "EventObject_dde090::value offset");

// Holds one reference to an event object for a scope.
class EventPtr_dde090
{
public:
    // Takes over the reference the pointer already carries.
    EventPtr_dde090(EventObject_dde090* a_event) : event(a_event)
    {
    }

    // Releases the object if there is one.
    ~EventPtr_dde090()
    {
        if (event) {
            event->Release();
        }
    }

    EventObject_dde090* event;  // 00
};

// Partial view of EventInfo_dde090: the event slots and the domain pointer.
class EventInfo_dde090
{
public:
    std::uint8_t unk000[0x140];  // 000
    void*        slots[5];       // 140
    std::uint8_t unk168[0x3E0];  // 168
    void*        domain;         // 548
};
static_assert(offsetof(EventInfo_dde090, domain) == 0x548, "EventInfo_dde090::domain offset");

// Partial view of EventManager_dde090: the info pointer and the event factory.
class EventManager_dde090
{
public:
    EventObject_dde090* Create(void* a_domain, void** a_slot, std::uint32_t a_flags = 0, std::int32_t a_index = -1);

    std::uint8_t      unk000[0xF0];  // 00
    EventInfo_dde090* info;          // f0
};

// Partial view of EventSink_dde090: the send call.
// No data members: partial view of EventSink_dde090.
class EventSink_dde090
{
public:
    void Send(EventObject_dde090* a_event);
};

// Partial view of SourceFront_dde090: the first 0x20 bytes of the source.
class SourceFront_dde090
{
public:
    virtual void Unk00();

    std::uint64_t unk08;     // 08
    std::uint64_t unk10[2];  // 10
};

// Partial view of SourceChild_dde090: the base the relay keeps a pointer to.
// No data members: partial view of SourceChild_dde090.
class SourceChild_dde090
{
public:
    virtual void Unk00();
};

// Partial view of EventSource_dde090: a value at 0x68 behind two bases.
class EventSource_dde090 : public SourceFront_dde090, public SourceChild_dde090
{
public:
    std::uint64_t     unk28[8];  // 28
    EventValue_dde090 value;     // 68
};
static_assert(offsetof(EventSource_dde090, value) == 0x68, "EventSource_dde090::value offset");

// Partial view of EventRelay_dde090: sends one of five events built from its child.
class EventRelay_dde090
{
public:
    bool HasChildType(std::uint32_t a_type) const;
    void Fail(const char* a_name, void* a_first = nullptr, void* a_second = nullptr);

    // Builds the event of one slot from the child and sends it, or reports the name when the type differs.
    template <std::uint32_t kType, std::uint32_t kSlot, const char* kName>
    void Relay();

    std::uint64_t        unk00;         // 00
    EventSink_dde090*    sink;          // 08
    SourceChild_dde090*  child;         // 10
    std::uint64_t        unk18[3];      // 18
    EventManager_dde090* manager;       // 30
};
static_assert(offsetof(EventRelay_dde090, manager) == 0x30, "EventRelay_dde090::manager offset");

// Builds the event of one slot from the child and sends it, or reports the name when the type differs.
template <std::uint32_t kType, std::uint32_t kSlot, const char* kName>
void EventRelay_dde090::Relay()
{
    if (!HasChildType(kType)) {
        Fail(kName);
        return;
    }
    EventSource_dde090* source = static_cast<EventSource_dde090*>(child);
    if (source) {
        EventPtr_dde090 created(manager->Create(manager->info->domain, &manager->info->slots[kSlot]));
        created.event->value.Assign(source->value);
        sink->Send(created.event);
    }
}
