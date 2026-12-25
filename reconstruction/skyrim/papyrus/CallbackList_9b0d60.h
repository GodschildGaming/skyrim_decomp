// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CallbackList: EXE_RTTI; SkyrimScript::Internal::CallbackList, the class whose vftable the compared code stores
// RefCounted9b0d60, RefCounted9b0d60::refCount: GUESS(low) STANDIN
// CallbackList::owner, CallbackList::unk18, CallbackList::name, CallbackList::callbacks, CallbackList::handlers, a_owner, a_unk18, a_name: GUESS(low)
// EventName9b0d60, EventName9b0d60::value, a_other: GUESS(low) STANDIN
// PooledText9b0d60, PooledText9b0d60::text: GUESS(low) STANDIN; it stands for BSFixedString, whose copy constructor is at 0xeb1040
// CallbackArray9b0d60, ArrayBlock9b0d60, ArrayBlock9b0d60::data, ArrayBlock9b0d60::capacity, ArraySize9b0d60, ArraySize9b0d60::size, ArraySize9b0d60::unk04: GUESS(low) STANDIN
// HandlerMap9b0d60, HandlerMap9b0d60::unk00, HandlerMap9b0d60::unk08, HandlerMap9b0d60::capacity, HandlerMap9b0d60::freeCount, HandlerMap9b0d60::lastFree, HandlerMap9b0d60::sentinel, HandlerMap9b0d60::unk20, HandlerMap9b0d60::entries, g_sentinel20bc9dc: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A pooled string.
struct PooledText9b0d60
{
    PooledText9b0d60(const PooledText9b0d60& a_other);  // callee at 0xeb1040
    ~PooledText9b0d60();                                // callee at 0xeb1100

    const char* text;  // 00
};

// The name of an event.
struct EventName9b0d60
{
    EventName9b0d60(const EventName9b0d60& a_other) :
        value(a_other.value)
    {}
    ~EventName9b0d60();  // callee at 0x1c69f0

    PooledText9b0d60 value;  // 00
};

// The heap block and the size of an array; both are built by routines of their own.
struct ArrayBlock9b0d60
{
    ArrayBlock9b0d60();   // callee at 0xce0cb0
    ~ArrayBlock9b0d60();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(ArrayBlock9b0d60) == 0x10, "ArrayBlock9b0d60 size");

struct ArraySize9b0d60
{
    ArraySize9b0d60();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArraySize9b0d60) == 0x08, "ArraySize9b0d60 size");

struct CallbackArray9b0d60 : public ArrayBlock9b0d60, public ArraySize9b0d60
{
};
static_assert(sizeof(CallbackArray9b0d60) == 0x18, "CallbackArray9b0d60 size");

extern const std::uint8_t g_sentinel20bc9dc;

// guess: an empty hash map; its chains end at the address of a shared marker.
struct HandlerMap9b0d60
{
    HandlerMap9b0d60() :
        capacity(0), freeCount(0), lastFree(0), sentinel(&g_sentinel20bc9dc), entries(nullptr)
    {}

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(HandlerMap9b0d60) == 0x30, "HandlerMap9b0d60 size");

struct RefCounted9b0d60
{
    RefCounted9b0d60() :
        refCount(0)
    {}

    std::uint32_t refCount;  // 00
};

namespace SkyrimScript
{
    namespace Internal
    {
        class CallbackList : public RefCounted9b0d60
        {
        public:
            CallbackList(void* a_owner, std::uint32_t a_unk18, const EventName9b0d60& a_name);  // compared: 0x9b0d60
            virtual ~CallbackList();                                                            // 00

            void*               owner;      // 10
            std::uint32_t       unk18;      // 18
            EventName9b0d60     name;       // 20
            CallbackArray9b0d60 callbacks;  // 28
            HandlerMap9b0d60    handlers;   // 40
        };
        static_assert(offsetof(CallbackList, owner) == 0x10, "CallbackList::owner offset");
        static_assert(offsetof(CallbackList, name) == 0x20, "CallbackList::name offset");
        static_assert(offsetof(CallbackList, callbacks) == 0x28, "CallbackList::callbacks offset");
        static_assert(offsetof(CallbackList, handlers) == 0x40, "CallbackList::handlers offset");
        static_assert(sizeof(CallbackList) == 0x70, "CallbackList size");
    }
}
