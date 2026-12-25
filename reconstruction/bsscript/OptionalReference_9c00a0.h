// Source exposure: mixed (community declarations, CrashLogger names and a name from the Fallout 4 symbols through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OptionalReference_9c00a0, OptionalReference_9c00a0::~OptionalReference_9c00a0, NamedReference_9c00a0, CountedText_9c00a0, CountedText_9c00a0::~CountedText_9c00a0, Function630200, a_object, object, reference, first, second, Kind, kind, kHoldsReference, unk04, value: GUESS(low) STANDIN
// ObjectReference_383b70: declared and labelled in the included ObjectReference_383b70.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "ObjectReference_383b70.h"

void Function630200(void* a_object);  // callee at 0x630200, gives a counted object back

// Holds one reference to a counted object.
class CountedText_9c00a0
{
public:
    ~CountedText_9c00a0() { Function630200(object); }

    void* object;  // 00
};

// A script object with two such references.
struct NamedReference_9c00a0
{
    ObjectReference_383b70 reference;  // 00
    CountedText_9c00a0     first;      // 08
    CountedText_9c00a0     second;     // 10
};
static_assert(sizeof(NamedReference_9c00a0) == 0x18, "NamedReference_9c00a0 size");

// Room for a value that may be missing.
class OptionalReference_9c00a0
{
public:
    enum Kind : std::uint32_t
    {
        kHoldsReference = 1
    };

    ~OptionalReference_9c00a0();

    std::uint32_t kind;   // 00
    std::uint32_t unk04;  // 04

    // Only alive while the kind says so.
    union
    {
        NamedReference_9c00a0 value;  // 08
    };
};
static_assert(offsetof(OptionalReference_9c00a0, value) == 0x8, "OptionalReference_9c00a0::value offset");
