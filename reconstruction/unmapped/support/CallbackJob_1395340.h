// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes, the lock guard and the callback types are from the merged headers Object130a390.h, FreeFunction_12fb5d0.h and CallableBase_1468790.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CallbackJob, CallbackJob1395340, CallbackJob1483f10, ResultJob1484080: GUESS(low) STANDIN; the original classes are unknown and the last one is a partial view
// CallbackQueues, Add, queues, a_callback: GUESS(low) STANDIN; as in the merged FreeFunction_12e1aa0.h, which cannot be included here because it has a UniquePtr of its own
// ReplyText1395340: GUESS(low) STANDIN; what this reply carries besides its result is not known
// Slot07, flag18, flag19, queue, callback, lock, guard, Info, Reply, SetResult, a_result: GUESS(low)
// PrimaryBase130a390, Node130a390, AsyncSlot00, AsyncSlot01: declared and labelled in Object130a390.h
// Lock13821d0, LockGuard_12f9b10, InlineText, ReplyText1460320, Callback, BaseCallback, UniquePtr, void_t: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>

#include "CallableBase_1468790.h"
#include "Callback.h"
#include "FreeFunction_12fb5d0.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// The queues that hold callbacks until they are run.
class CallbackQueues
{
public:
    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback);  // callee at 0x12dd9e0

    void* queues;  // 00
};

// Puts a result into the reply that a callback carries.
template <class Reply>
inline void SetResult(bnet::UniquePtr<bnet::Callback<bnet_std::void_t, Reply>>& a_callback, std::uint64_t a_result)
{
    a_callback->params.result = a_result;
}

// A job that ends by queueing a callback.
template <class Info>
class CallbackJob : public PrimaryBase130a390
{
public:
    void Slot03() override;  // 03, compared: 0x1395340 and 0x1483f10
    void Slot04() override;  // 04, 0x13952b0 and 0x14837e0: sets flag19
    bool Slot06() override;  // 06, 0x13952e0 and 0x1483dc0: true when flag18 and one of the two flags of the base are set
    virtual bool Slot07();   // 07, 0x1396620 and 0x1485960: returns flag19

    // Both are set with an atomic exchange: the first by slot 3, the second by slot 4.
    std::atomic<bool> flag18;  // 18, set once the callback was queued
    std::atomic<bool> flag19;  // 19, set when the callback can be queued

    CallbackQueues                                          queue;     // 20
    bnet::UniquePtr<bnet::Callback<bnet_std::void_t, Info>> callback;  // 28
    Lock13821d0                                             lock;      // 38
};

// guess: a text, like the one in the reply of the other job.
class ReplyText1395340 : public InlineText<char, 0x200>
{
};

// Table: 0x1b006c0. The tables 0x1b00700 and 0x1b00740 have the same slot 3.
using CallbackJob1395340 = CallbackJob<ReplyText1395340>;
static_assert(offsetof(CallbackJob1395340, flag18) == 0x18, "CallbackJob::flag18 offset");
static_assert(offsetof(CallbackJob1395340, flag19) == 0x19, "CallbackJob::flag19 offset");
static_assert(offsetof(CallbackJob1395340, queue) == 0x20, "CallbackJob::queue offset");
static_assert(offsetof(CallbackJob1395340, callback) == 0x28, "CallbackJob::callback offset");
static_assert(offsetof(CallbackJob1395340, lock) == 0x38, "CallbackJob::lock offset");
static_assert(sizeof(CallbackJob1395340) == 0x40, "the size its deleting destructor at 0x1392200 frees");

// Table: 0x1b20a08. The table 0x1b20a48 has the same slot 3.
using CallbackJob1483f10 = CallbackJob<bnet::ReplyText1460320>;
static_assert(sizeof(CallbackJob1483f10) == 0x40, "the size its deleting destructor at 0x1482170 frees");

// A job that is also an operation. Tables: 0x1b20a88 and 0x1b20ac8. Its own members are not declared.
class ResultJob1484080 : public CallbackJob1483f10, public Node130a390
{
public:
    void Slot02() override;        // 02, 0x14846a0
    void Slot03() override;        // 03, compared: 0x1484080
    void AsyncSlot00() override;   // 0x1482d00, for the base at 0x40
    float AsyncSlot01() override;  // 0x1484cf0, for the base at 0x40
};
