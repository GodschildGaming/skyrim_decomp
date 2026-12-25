// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// HookAllocator13e4f00: CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::StdAllocator there
// StdVector13e4f00, Tail13e4f00, HooksAreSet13e4f00, rebind, destroy, deallocate, head, tail, unk238, unk00, unk08, unk10, text: GUESS(low) STANDIN
// DualBufferHolder12f9f40: from DualBufferHolder12f9f40.h, labelled there
// InlineText, gGlobalAllocFn, gGlobalFreeFn: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "../unmapped/support/DualBufferHolder12f9f40.h"
#include "../unmapped/support/ServiceRequest.h"

// Tells whether the program has set both global hooks.
inline bool HooksAreSet13e4f00()
{
    return gGlobalAllocFn && gGlobalFreeFn;
}

// A standard allocator that gives memory back through the global hooks.
template <class T>
class HookAllocator13e4f00 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator13e4f00<U>;
    };

    // Destroys an element in place unless the pointer is null.
    template <class U>
    void destroy(U* a_object)
    {
        if (a_object) {
            a_object->~U();
        }
    }

    // Gives a block back when both hooks are set.
    void deallocate(T* a_block, std::size_t)
    {
        if (HooksAreSet13e4f00()) {
            gGlobalFreeFn(a_block);
        }
    }
};

// The last part of the element. Its destructor gives up what the three words hold and the heap block of the text.
// guess: the text is one of the same kind that ServiceRequest.h describes; its room fits the size of the element.
struct Tail13e4f00
{
    ~Tail13e4f00();  // callee at 0x13d2cf0, declared only

    void*                   unk00;  // 000
    void*                   unk08;  // 008
    void*                   unk10;  // 010
    InlineText<char, 0x200> text;   // 018
};

// What the vector holds: two parts with destructors and unknown data between them. The type's name is not known.
struct StdVector13e4f00
{
    DualBufferHolder12f9f40 head;           // 000
    std::uint8_t            unk238[0x210];  // 238
    Tail13e4f00             tail;           // 448
};
static_assert(offsetof(StdVector13e4f00, tail) == 0x448, "StdVector13e4f00::tail offset");
static_assert(sizeof(StdVector13e4f00) == 0x680, "StdVector13e4f00 size");
