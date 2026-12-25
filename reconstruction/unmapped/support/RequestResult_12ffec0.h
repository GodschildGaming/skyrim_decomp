// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RequestResult_12ffec0, ResultRows12ffec0, text, rows, count, block: GUESS(low) STANDIN; partial views, the parts after the text are not known
// EmptyText139e8f0: GUESS(low) STANDIN; declared in the included header
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "EmptyText139e8f0.h"
#include "StdAllocator.h"

// A list. What its elements are is not known, nor how many it can hold in place.
struct ResultRows12ffec0
{
    // Starts empty.
    ResultRows12ffec0() :
        count(0)
    {}

    std::vector<std::uint8_t, bnet::impl::StdAllocator<std::uint8_t>> block;  // 00
    std::size_t                                                       count;  // 18
};

// What the server sent back. The merged WebRequest_1353b50.h declares the same class as WebRequestResult, without its parts.
class RequestResult_12ffec0
{
public:
    RequestResult_12ffec0();

    EmptyText139e8f0<0x1000> text;  // 0000
    ResultRows12ffec0        rows;  // 1020
};
static_assert(offsetof(RequestResult_12ffec0, rows) == 0x1020, "RequestResult_12ffec0::rows offset");
