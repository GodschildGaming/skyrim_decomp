// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger names through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Job1425600, token, unk68, unk70, parameters, unk120, request, finished: GUESS(low) STANDIN
// bnet::AsyncOperationProxy, DeletingLeaf13826f0, Node130a390, Obj1303d50, Object1303f90: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Obj1303d50.h"
#include "Object130a390.h"
#include "Object1303f90.h"
#include "PeerLink1284e80.h"

// A job that starts a request and is an operation itself, which its caller can follow. Tables: 0x1b13bd8 and 0x1b13c10.
// The first base is the class of table 0x1afd3e0, whose merged unit models the destructor slot only, so the other slots
// are not declared here either.
class Job1425600 : public DeletingLeaf13826f0, public Node130a390
{
public:
    Job1425600();
    // The deleting form is compared: 0x1425600
    ~Job1425600() override { Detach(); }
    void AsyncSlot00() override;   // 0x14256b0, for the base at 0x18
    float AsyncSlot01() override;  // 0x14258c0, for the base at 0x18

    Object1303f90 token;                // 40
    void* unk68;                        // 68
    void* unk70;                        // 70
    Obj1303d50 parameters;              // 78
    std::uint8_t unk120[0x218];         // 120
    bnet::AsyncOperationProxy request;  // 338
    bool finished;                      // 360
};
static_assert(offsetof(Job1425600, token) == 0x40, "Job1425600::token offset");
static_assert(offsetof(Job1425600, parameters) == 0x78, "Job1425600::parameters offset");
static_assert(offsetof(Job1425600, request) == 0x338, "Job1425600::request offset");
static_assert(sizeof(Job1425600) == 0x368, "the size the deleting destructor frees");
