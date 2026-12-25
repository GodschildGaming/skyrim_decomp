// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the included headers).
// Code origin: adapted from MovedPayloadBinders12f4f00 in unmapped/wrappers of the open pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; the returned type, size, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind and the two callable constructors, from MovedPayloadBinders12f4f00, MovedCallableBase12f4f00 and MovedCallable12f4f00 of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0)
// MovedPayloadBinders12bb3a0, Bind, MovedCallableBase12bb3a0, MovedCallable12bb3a0, MovedCallableBase12bb3a0::MovedCallableBase12bb3a0, MovedCallable12bb3a0::MovedCallable12bb3a0, Capture12bb3a0: GUESS(low) STANDIN; the image has no type information for these callables
// Slot1, Slot2, Slot3, capture, function: GUESS(low); virtual slots whose names are unknown
// Cleanup_12bd5a0, Cleanup_12bae60, a_source, a_storage, a_capacity, a_callable, heap: GUESS(low); the cleanup functions are merged as VirtualTail12bd5a0::Dispatch and ConditionalCallAt12bae60, here with the parameter type of this owner
// Argument12bbe10: GUESS(low) STANDIN; declared in the included header Argument1325d0.h
// bnet::UniquePtr: EXE_RTTI; declared in the included header, that the binder returns one is a guess
// gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in SboPayloadBinders3.h
#pragma once

#include <cstddef>
#include <functional>
#include <utility>

#include "../../std/Argument1325d0.h"
#include "../support/UniquePtr.h"
#include "SboPayloadBinders3.h"

// The move constructor at 0x12bbe10 is instantiated and compared in std/Argument1325d0.cpp.
extern template std::function<void(Argument12bbe10*)>::function(std::function<void(Argument12bbe10*)>&&);

// What the callable keeps: a function of its own.
struct Capture12bb3a0
{
    std::function<void(Argument12bbe10*)> function;  // 00
};
static_assert(sizeof(Capture12bb3a0) == 0x40, "Capture12bb3a0 size");

// Keeps the capture. Slots 2 and 3 are pure virtual here; the call signatures are unknown. Table: 0x1addc50.
class MovedCallableBase12bb3a0
{
public:
    // Takes over the capture.
    explicit MovedCallableBase12bb3a0(Capture12bb3a0&& a_source) : capture(std::move(a_source)) {}

    // Releases the capture.
    virtual ~MovedCallableBase12bb3a0() = default;  // 00, deleting at 0x12bc2f0
    virtual void Slot1();                           // 01, 0x12bd020
    virtual void Slot2() = 0;                       // 02
    virtual void Slot3() = 0;                       // 03

    Capture12bb3a0 capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete. Table: 0x1addc78.
class MovedCallable12bb3a0 : public MovedCallableBase12bb3a0
{
public:
    // Takes over the capture.
    explicit MovedCallable12bb3a0(Capture12bb3a0&& a_source) : MovedCallableBase12bb3a0(std::move(a_source)) {}

    void Slot2() override;  // 02, 0x12bca80
    void Slot3() override;  // 03, 0x12bd420
};
static_assert(offsetof(MovedCallable12bb3a0, capture) == 0x08, "MovedCallable12bb3a0::capture offset");
static_assert(sizeof(MovedCallable12bb3a0) == 0x48, "MovedCallable12bb3a0 size");

// The functions that destroy a callable: the first in place, the second on the heap.
void Cleanup_12bd5a0(MovedCallableBase12bb3a0* a_callable);  // callee at 0x12bd5a0, declared only
void Cleanup_12bae60(MovedCallableBase12bb3a0* a_callable);  // callee at 0x12bae60, declared only

// Holds the helper that turns a capture into a callable.
struct MovedPayloadBinders12bb3a0
{
    // Makes the callable in the storage given when it fits, otherwise in new memory, and returns it with its cleanup function.
    static bnet::UniquePtr<MovedCallableBase12bb3a0> Bind(Capture12bb3a0&& a_source, void* a_storage, std::size_t a_capacity);
};
