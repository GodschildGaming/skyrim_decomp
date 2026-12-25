// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are from the merged header Object130a390.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Job14220a0, Job1465fd0, Client14220a0, Request14220a0, Target1465fd0, Reply1465fd0: GUESS(low) STANDIN; the original classes are unknown and the views are partial
// client, request, target, queue, reply: GUESS(low)
// PrimaryBase130a390, Node130a390, Slot06, AsyncSlot00, AsyncSlot01, flag10, flag11: GUESS(low) STANDIN; declared in the included header Object130a390.h
// bnet::UniquePtr, Get: declared and labelled in UniquePtr.h
#pragma once

#include <cstddef>
#include <memory>

#include "Object130a390.h"
#include "UniquePtr.h"

class Client14220a0;
class Request14220a0;
class Target1465fd0;
class Reply1465fd0;

// A job that is also an operation. Tables: 0x1b133f8 and 0x1b13438. The merged OwnedOperation_1422230.h has a view of it
// from slot 5, and Owner1421ff0_1421ff0.h one from the first slot of its second base.
class Job14220a0 : public PrimaryBase130a390, public Node130a390
{
public:
    bool Slot06() override;        // 06, compared: 0x14220a0
    void AsyncSlot00() override;   // 0x1421ff0, for the base at 0x18
    float AsyncSlot01() override;  // 0x1422290, for the base at 0x18

    std::weak_ptr<Client14220a0>    client;   // 40, slot 3 locks it before it goes on
    bnet::UniquePtr<Request14220a0> request;  // 50, slot 5 also hands its value to this object
};
static_assert(offsetof(Job14220a0, client) == 0x40, "Job14220a0::client offset");
static_assert(offsetof(Job14220a0, request) == 0x50, "Job14220a0::request offset");

// Another one. Tables: 0x1b1cc68 and 0x1b1cca0.
class Job1465fd0 : public PrimaryBase130a390, public Node130a390
{
public:
    bool Slot06() override;        // 06, compared: 0x1465fd0
    void AsyncSlot00() override;   // 0x1464810, for the base at 0x18
    float AsyncSlot01() override;  // 0x1467750, for the base at 0x18

    std::shared_ptr<Target1465fd0> target;  // 40
    void*                          queue;   // 50, guess: where slot 2 hands over the reply
    bnet::UniquePtr<Reply1465fd0>  reply;   // 58, empty once slot 2 has handed it over
};
static_assert(offsetof(Job1465fd0, target) == 0x40, "Job1465fd0::target offset");
static_assert(offsetof(Job1465fd0, queue) == 0x50, "Job1465fd0::queue offset");
static_assert(offsetof(Job1465fd0, reply) == 0x58, "Job1465fd0::reply offset");
