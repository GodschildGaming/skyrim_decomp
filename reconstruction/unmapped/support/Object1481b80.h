// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from the merged Object130a390 and Object13b5520 (unmapped/support); tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object1481b80::~Object1481b80 from reconstruction/unmapped/support/Object130a390.cpp
// Object1481b80, unk148, unk150, unk158, unk160, unk168, text, unk210, proxy, callback, unk250, a_unk: GUESS(low) STANDIN
// RequestProxy1481b80, ProxyHandle1481b80, table, number, handle, view, unk10: GUESS(low) STANDIN; the layout is that of the merged AsyncOperationProxy, whose handle has another destructor
// BufferedComposite130a390, Node130a390, Detach, bnet::BaseCallback, bnet::UniquePtr: declared and labelled in Object130a390.h
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in FixedString_1349f30.h. That the text is of this class is a guess from its layout
// Owner1284e80, Function1284e80: GUESS(low); declared in the included header FreeFunction_1284e80.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "FreeFunction_1284e80.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// The part of a proxy that refers to the request.
struct ProxyHandle1481b80
{
    // Gives up the reference to the request.
    ~ProxyHandle1481b80() { Function1284e80(&view); }

    Owner1284e80 view;   // 00
    void*        unk10;  // 10
};
static_assert(sizeof(ProxyHandle1481b80) == 0x18, "ProxyHandle1481b80 size");

// guess: stands for a request that was started.
struct RequestProxy1481b80
{
    void*              table;   // 00
    std::uint64_t      number;  // 08
    ProxyHandle1481b80 handle;  // 10
};
static_assert(offsetof(RequestProxy1481b80, handle) == 0x10, "RequestProxy1481b80::handle offset");

// Tables: 0x1b20af0, 0x1b20b40 and 0x1b20b50. guess: an operation that sends a request and queues a callback when it is done.
// final: GUESS(low); the functions at 0x147db50 and 0x147e190 destroy the object without going through its table.
class Object1481b80 final : public BufferedComposite130a390, public Node130a390
{
public:
    ~Object1481b80() override;                  // 00, compared: 0x1481b80, and with its deallocation 0x1482960
    void Slot03() override;                     // 03, 0x1484160
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x1484520
    bool Slot06() override;                     // 06, 0x1483e00
    void AsyncSlot00() override;                // 0x1482d20, for the base at 0x120
    float AsyncSlot01() override;               // 0x1484d20, for the base at 0x120

    void* unk148;  // 148
    void* unk150;  // 150
    void* unk158;  // 158
    void* unk160;  // 160
    void* unk168;  // 168

    bnet::impl::FixedString<128, 1, 1, bnet::impl::StdAllocator<char>> text;  // 170

    std::int32_t                        unk210;    // 210
    RequestProxy1481b80                 proxy;     // 218
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 240
    void*                               unk250;    // 250, the queue that the callback goes to
};
static_assert(offsetof(Object1481b80, unk148) == 0x148, "Object1481b80::unk148 offset");
static_assert(offsetof(Object1481b80, text) == 0x170, "Object1481b80::text offset");
static_assert(offsetof(Object1481b80, unk210) == 0x210, "Object1481b80::unk210 offset");
static_assert(offsetof(Object1481b80, proxy) == 0x218, "Object1481b80::proxy offset");
static_assert(offsetof(Object1481b80, callback) == 0x240, "Object1481b80::callback offset");
static_assert(offsetof(Object1481b80, unk250) == 0x250, "Object1481b80::unk250 offset");
static_assert(sizeof(Object1481b80) == 0x258, "the size its deleting destructor frees");
