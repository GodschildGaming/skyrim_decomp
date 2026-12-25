// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through SboPayloadBinders3.h).
// Code origin: written from the pinned image listing; the binder follows the merged SboPayloadBinders3::Bind (unmapped/wrappers/SboPayloadBinders3.cpp) and the callable the merged CopyableCallable.h, with a capture that is moved instead of copied.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind, from SboPayloadBinders3::Bind; the two callable constructors, from CallableBase and CopyableCallable in CopyableCallable.h
// MovedPayloadBinders1418cc0, Bind, MovedCallableBase1418cc0, MovedCallable1418cc0, MovedCallableBase1418cc0::MovedCallableBase1418cc0, MovedCallable1418cc0::MovedCallable1418cc0, Capture1418cc0, Capture141c480: GUESS(low) STANDIN; the image has no type information for these callables
// Slot0, Slot1, Slot2, Slot3, Capture, InlineCleanup, HeapCleanup, capture, unk00, unk08, holder, Target1418cc0: GUESS(low); virtual slots whose names are unknown
// Cleanup_141b8a0, Cleanup_1418ba0, Cleanup_141fa90, Cleanup_141c440, a_source, a_storage, a_capacity, result, heap: GUESS(low)
// SboPayloadBinders3SboBinding, SboPayloadBinders3CleanupFunction, gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in SboPayloadBinders3.h
// bnet::UniquePtr: EXE_RTTI; declared in the included header, that the captures hold one is a guess
#pragma once

#include <utility>

#include "../support/UniquePtr.h"
#include "SboPayloadBinders3.h"

// The object a capture owns; not identified.
class Target1418cc0;

// What the first callable keeps: two plain values and an owned object.
struct Capture1418cc0
{
    void*                          unk00;   // 00
    void*                          unk08;   // 08
    bnet::UniquePtr<Target1418cc0> holder;  // 10
};
static_assert(sizeof(Capture1418cc0) == 0x20, "Capture1418cc0 size");

// What the second callable keeps: one plain value and an owned object.
struct Capture141c480
{
    void*                          unk00;   // 00
    bnet::UniquePtr<Target1418cc0> holder;  // 08
};
static_assert(sizeof(Capture141c480) == 0x18, "Capture141c480 size");

// Keeps a capture. Slots 2 and 3 are pure virtual here; the call signatures are unknown.
template <class Capture>
class MovedCallableBase1418cc0
{
public:
    // Takes over the capture.
    explicit MovedCallableBase1418cc0(Capture&& a_source) : capture(std::move(a_source)) {}

    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;

    Capture capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete.
template <class Capture>
class MovedCallable1418cc0 : public MovedCallableBase1418cc0<Capture>
{
public:
    // Takes over the capture.
    explicit MovedCallable1418cc0(Capture&& a_source) : MovedCallableBase1418cc0<Capture>(std::move(a_source)) {}

    void Slot0() override;
    void Slot2() override;
    void Slot3() override;
};
static_assert(sizeof(MovedCallable1418cc0<Capture1418cc0>) == 0x28, "MovedCallable1418cc0<Capture1418cc0> size");
static_assert(sizeof(MovedCallable1418cc0<Capture141c480>) == 0x20, "MovedCallable1418cc0<Capture141c480> size");

// The functions that destroy a callable: the first of each pair in place, the second on the heap.
extern "C" SboPayloadBinders3CleanupFunction Cleanup_141b8a0;
extern "C" SboPayloadBinders3CleanupFunction Cleanup_1418ba0;
extern "C" SboPayloadBinders3CleanupFunction Cleanup_141fa90;
extern "C" SboPayloadBinders3CleanupFunction Cleanup_141c440;

// Holds the helper that turns a capture into a callable.
struct MovedPayloadBinders1418cc0
{
    // Makes the callable in the storage given when it fits, otherwise in new memory, and returns it with its cleanup function.
    template <class Capture, SboPayloadBinders3CleanupFunction* InlineCleanup, SboPayloadBinders3CleanupFunction* HeapCleanup>
    static SboPayloadBinders3SboBinding Bind(Capture&& a_source, void* a_storage, unsigned long long a_capacity);
};
