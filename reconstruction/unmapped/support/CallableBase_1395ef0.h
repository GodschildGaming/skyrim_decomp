// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_13960d0 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the declarations of the text and of the reply, and the call operators, from CallableBase_13960d0.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// ReplyHandler1395ef0, ReplyHandler146fc00: GUESS(low) STANDIN; the callables of two replies, named by address
// ReplyText1395ef0: GUESS(low) STANDIN; the text that a reply carries. That it is derived from the library's string is a guess: the layout and the release of the heap block are the string's, but its move is a function of its own
// Job146fc00: GUESS(low) STANDIN; the original owner is unknown. That it is a job is a guess, from its slot 0x05, which receives the error
// ReplyParams1395ef0, ReplyFunction1395ef0: GUESS(low); what these replies carry is not known
// Function1393710, a_params, a_other, owner, request, unk00, unk08, unk18, unk20, unk3B8: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, void_t, bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in Callback.h and FixedString_1349f30.h
// PrimaryBase130a390, Slot05: GUESS(low) STANDIN; declared and labelled in Object130a390.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

#include "Callback.h"
#include "FixedString_1349f30.h"
#include "Object130a390.h"

// The text that these replies carry, with room for 512 characters inside the object.
class ReplyText1395ef0 : public bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of the image marks 0x1386720 as a function that cannot throw.
    ReplyText1395ef0(ReplyText1395ef0&& a_other) noexcept;  // callee at 0x1386720
};
static_assert(sizeof(ReplyText1395ef0) == 0x220, "ReplyText1395ef0 size");

using ReplyParams1395ef0 = bnet::CallbackParams<bnet_std::void_t, ReplyText1395ef0>;
static_assert(offsetof(ReplyParams1395ef0, result) == 0x10, "ReplyParams1395ef0::result offset");
static_assert(offsetof(ReplyParams1395ef0, info) == 0x18, "ReplyParams1395ef0::info offset");
static_assert(offsetof(ReplyParams1395ef0, service) == 0x238, "ReplyParams1395ef0::service offset");

// The function object that receives such a reply.
using ReplyFunction1395ef0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams1395ef0&&)>;

// Hands a reply on to a function of its own.
struct ReplyHandler1395ef0
{
    void operator()(ReplyParams1395ef0 a_params) { Function1393710(a_params); }

    // guess: goes on with the request when the reply has no error and the request still exists.
    void Function1393710(ReplyParams1395ef0& a_params);  // callee at 0x1393710

    void*                 unk00;     // 00
    void*                 unk08;     // 08
    std::weak_ptr<void>   request;   // 10, guess: what the reply is for; 0x1393710 only uses it while it exists
    std::uint64_t         unk20[3];  // 20
};
static_assert(offsetof(ReplyHandler1395ef0, request) == 0x10, "ReplyHandler1395ef0::request offset");
static_assert(sizeof(ReplyHandler1395ef0) == 0x38, "the deleting destructor at 0x13922c0 frees a wrapper of 0x40");

// The job behind the second kind of reply. Most of its members are not known.
class Job146fc00 : public PrimaryBase130a390
{
public:
    std::uint64_t unk18[0x3A0 / 8];  // 018
    char          unk3B8;            // 3B8, set when a reply without an error arrives
};
static_assert(offsetof(Job146fc00, unk3B8) == 0x3B8, "Job146fc00::unk3B8 offset");

// Passes the error on to its job when the reply has one, and sets a flag of the job otherwise.
struct ReplyHandler146fc00
{
    void operator()(ReplyParams1395ef0 a_params) const
    {
        if (a_params.result != 0) {
            owner->Slot05(a_params.result);
        } else {
            // Set atomically. guess: the job runs on another thread.
            _InterlockedExchange8(&owner->unk3B8, 1);
        }
    }

    Job146fc00* owner;  // 00
};
static_assert(sizeof(ReplyHandler146fc00) == 0x08, "the deleting destructor at 0x146f7d0 frees a wrapper of 0x10");
