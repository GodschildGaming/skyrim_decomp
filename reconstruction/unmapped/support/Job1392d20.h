// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Job1392d20, delay, start, token, request, finished: GUESS(low) STANDIN
// bnet::AsyncOperationProxy, PeerLink1284e80, DeletingLeaf13826f0, Object1303f90: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Object1303f90.h"
#include "PeerLink1284e80.h"

// A job that makes a request once a delay has passed. Table: 0x1b00598. The base is the class of table 0x1afd3e0, whose
// merged unit models the destructor slot only, so the other slots are not declared here either.
class Job1392d20 : public DeletingLeaf13826f0
{
public:
    Job1392d20();
    // The compiler writes the destructor. Its deleting form is compared: 0x1392d20

    std::int64_t delay;           // 18
    std::int64_t start;           // 20
    Object1303f90 token;          // 28
    bnet::AsyncOperationProxy request;  // 50
    bool finished;                // 78
};
static_assert(offsetof(Job1392d20, token) == 0x28, "Job1392d20::token offset");
static_assert(offsetof(Job1392d20, request) == 0x50, "Job1392d20::request offset");
static_assert(sizeof(Job1392d20) == 0x80, "the size the deleting destructor frees");
