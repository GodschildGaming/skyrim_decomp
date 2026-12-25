// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedPairNode138cb20, SharedPair138cb20, CountedObject138cb20: GUESS(low) STANDIN; the classes are unknown
// MakeSharedPairNode138cb20, first, second, value, unk28, unk30: GUESS(low)
// s_count1303dd0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

#include "Obj1303dd0.h"

// Counts the live objects of its kind.
class CountedObject138cb20
{
public:
    CountedObject138cb20()
    {
        // Other threads make such objects too.
        _InterlockedExchangeAdd64(&s_count1303dd0, 1);
    }

    virtual ~CountedObject138cb20();  // 00, declared only; deleting destructor at 0x1304370
};

// Two shared objects. The accepted Object1303f90 is a view of this class from its destructor.
class SharedPair138cb20 : public CountedObject138cb20
{
public:
    ~SharedPair138cb20() override;  // 00, callee at 0x1303f90, deleting destructor at 0x1304560

    std::shared_ptr<void> first;   // 08
    std::shared_ptr<void> second;  // 18
};
static_assert(sizeof(SharedPair138cb20) == 0x28, "size from the deleting destructor at 0x1304560");

// The pair with two more words behind it.
struct SharedPairNode138cb20
{
    SharedPair138cb20 value;  // 00
    std::uint64_t     unk28;  // 28
    std::uint64_t     unk30;  // 30
};
static_assert(sizeof(SharedPairNode138cb20) == 0x38, "SharedPairNode138cb20 size");

SharedPairNode138cb20* MakeSharedPairNode138cb20();
