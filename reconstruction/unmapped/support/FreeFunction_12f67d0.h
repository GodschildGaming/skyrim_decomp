// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged headers ServiceRequest.h and Holder1305700.h, which state their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Function12f67d0, Function12f68e0, Function12f6dd0, Function12f6ee0, Function12f6ff0, a_holder, a_time, a_callback: GUESS(low); the original names are unknown
// Text12f67d0, Options12f67d0, heap, length, inlineText, unk00, unk08, text: GUESS(low) STANDIN; the owner of these is unknown
// Request12f5e40, Function12f5e40, a_kind, a_element, a_options, Callback12f67d0, kKind0, kKind1: GUESS(low) STANDIN; declared only, the callee is not reconstructed
// Time12f67d0, Time12f67d0::Now, ticks, a_ticks: GUESS(low) STANDIN; the layout is that of the standard library's own system clock time; its header is not among those the project accepts
// _Xtime_get_ticks: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the import at 0x15a6ede so; the unit Obj12b7e00.h calls it Callee15a6ede, without the C linkage that the runtime gives it
// HeapBlock: from ServiceRequest.h; Holder1305700, Element1305700: from Holder1305700.h; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Holder1305700.h"
#include "ServiceRequest.h"

// Text with room for 47 characters and the terminator in place. guess: longer text moves to the heap block.
// It has the layout of InlineText<char, 0x30> in ServiceRequest.h, which has no constructor for an empty text.
class Text12f67d0
{
public:
    // Starts empty, in place.
    Text12f67d0() :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
    }

    HeapBlock<char> heap;              // 00
    std::size_t     length;            // 18
    char            inlineText[0x30];  // 20
};
static_assert(offsetof(Text12f67d0, length) == 0x18, "Text12f67d0::length offset");
static_assert(offsetof(Text12f67d0, inlineText) == 0x20, "Text12f67d0::inlineText offset");

// The extra settings of a request. These functions leave unk00 unset; guess: only other kinds of request read it.
struct Options12f67d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Text12f67d0   text;   // 10
};
static_assert(offsetof(Options12f67d0, unk08) == 0x08, "Options12f67d0::unk08 offset");
static_assert(offsetof(Options12f67d0, text) == 0x10, "Options12f67d0::text offset");
static_assert(sizeof(Options12f67d0) == 0x60, "Options12f67d0 size");

// The C++ runtime's clock: the current time in ticks. Import at 0x15a6ede, declared only.
extern "C" std::int64_t _Xtime_get_ticks();

// A moment in time.
struct Time12f67d0
{
    // Holds the given number of ticks.
    explicit Time12f67d0(std::int64_t a_ticks) :
        ticks(a_ticks)
    {
    }

    // Returns the current time.
    // noexcept: the standard library declares the now() of its system clock so; without it the two callers of Now do not match.
    static Time12f67d0 Now() noexcept
    {
        return Time12f67d0(_Xtime_get_ticks());
    }

    std::int64_t ticks;  // 00
};
static_assert(sizeof(Time12f67d0) == 0x08, "Time12f67d0 size");

// The two kinds of request that these functions make; what they mean is unknown.
constexpr std::uint64_t kKind0 = 0;
constexpr std::uint64_t kKind1 = 1;

// guess: called when the request is done.
struct Callback12f67d0;

// guess: a handle on the request that was started. Its members are not known; it needs its own clean-up, so it is returned through memory.
struct Request12f5e40
{
    ~Request12f5e40();
};

// Callee at 0x12f5e40, declared only: presumably builds a request of the given kind and sends it.
Request12f5e40 Function12f5e40(std::uint64_t a_kind, Element1305700* a_element, const Options12f67d0* a_options,
    Time12f67d0 a_time, Callback12f67d0* a_callback);

// Each of these starts one request for the holder's element, at the current time when none is passed.
Request12f5e40 Function12f67d0(const Holder1305700* a_holder, Callback12f67d0* a_callback);  // compared: 0x12f67d0
Request12f5e40 Function12f68e0(const Holder1305700* a_holder, Time12f67d0 a_time, Callback12f67d0* a_callback);  // compared: 0x12f68e0
Request12f5e40 Function12f6dd0(const Holder1305700* a_holder, Time12f67d0 a_time, Callback12f67d0* a_callback);  // compared: 0x12f6dd0
Request12f5e40 Function12f6ee0(const Holder1305700* a_holder, Callback12f67d0* a_callback);  // compared: 0x12f6ee0
Request12f5e40 Function12f6ff0(const Holder1305700* a_holder, Time12f67d0 a_time, Callback12f67d0* a_callback);  // compared: 0x12f6ff0
