// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_13960d0 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the declarations of the text and of the reply, the call operator and Finish, from ReplyText13960d0, ReplyHandler13960d0 and Operation13960d0 of CallableBase_13960d0.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// ReplyHandler1468590: GUESS(low) STANDIN; the callable of a reply, named by address
// Object1468590: GUESS(low) STANDIN; the original class is unknown
// Job1468590: GUESS(low) STANDIN; the original owner is unknown. That it is a job is a guess, from the flag at 0x11 and slot 0x04, which are used together
// Finish, a_params, a_other, owner, unk0018, unk2280: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low); virtual slots whose names are unknown
// PrimaryBase130a390, flag11: GUESS(low) STANDIN; declared and labelled in Object130a390.h
// ReplyText1468590: GUESS(low) STANDIN; the text that a reply carries. That it is derived from the library's string is a guess: the layout and the release of the heap block are the string's, but its move is a function of its own
// ReplyParams1468590, ReplyFunction1468590: GUESS(low); what this reply carries is not known
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, void_t, bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in Callback.h and FixedString_1349f30.h
// guess: the table of this wrapper is of that class. The image has no type information for it; it has the same four slots, and the parameters the same order
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

#include "Callback.h"
#include "FixedString_1349f30.h"
#include "Object130a390.h"

// The text that these replies carry, with room for 512 characters inside the object. The merged CallableBase_1468790.h calls it
// bnet::ReplyText1460320, with InlineText as its base; that one tests for its heap block in another way, and its move can throw.
class ReplyText1468590 : public bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of the image marks 0x1460320 as a function that cannot throw.
    ReplyText1468590(ReplyText1468590&& a_other) noexcept;  // callee at 0x1460320
};
static_assert(sizeof(ReplyText1468590) == 0x220, "ReplyText1468590 size");

using ReplyParams1468590 = bnet::CallbackParams<bnet_std::void_t, ReplyText1468590>;
static_assert(offsetof(ReplyParams1468590, result) == 0x10, "ReplyParams1468590::result offset");
static_assert(offsetof(ReplyParams1468590, info) == 0x18, "ReplyParams1468590::info offset");
static_assert(offsetof(ReplyParams1468590, service) == 0x238, "ReplyParams1468590::service offset");

// The function object that receives such a reply.
using ReplyFunction1468590 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams1468590&&)>;

// What the job keeps, presumably another operation. Its members are not known.
class Object1468590
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();  // slot 0x03; guess: stops the operation
    virtual void Slot04();
    virtual bool Slot05();  // slot 0x05; guess: whether the operation is over
};

// The job behind the reply. Most of its members are not known.
class Job1468590 : public PrimaryBase130a390
{
public:
    // Sets the flag at 0x11 and calls slot 0x04, unless the flag was set before.
    void Finish()
    {
        // The exchange lets only the first caller go on. guess: replies can arrive on several threads.
        if (!_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag11), 1)) {  // volatile: the interlocked intrinsics take a volatile char pointer
            Slot04();
        }
    }

    std::uint64_t                  unk0018[0x2268 / 8];  // 0018
    std::shared_ptr<Object1468590> unk2280;              // 2280; the job releases it through a control block, as a shared pointer does
};
static_assert(offsetof(Job1468590, unk2280) == 0x2280, "Job1468590::unk2280 offset");

// Stops what the job keeps when that is not over yet, then finishes the job. The reply itself is not looked at.
struct ReplyHandler1468590
{
    void operator()(ReplyParams1468590 a_params) const
    {
        if (owner->unk2280 && !owner->unk2280->Slot05()) {
            owner->unk2280->Slot03();
        }
        owner->Finish();
    }

    Job1468590* owner;  // 00
};
static_assert(sizeof(ReplyHandler1468590) == 0x08, "the deleting destructor at 0x1462af0 frees a wrapper of 0x10");
