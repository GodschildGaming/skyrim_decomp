// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_1485290 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). The members of the owners are those of the merged Object130cb40 and Object13b5520; offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the declarations of the text and of the reply, and the shape of the call operators, from CallableBase_1485290.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// ReplyHandler130e760, ReplyHandler130e830, ReplyHandler13b5b10, ReplyHandler13b5bf0, owner: GUESS(low) STANDIN; the callables of four replies, named by address
// ReplyText128b220: GUESS(low) STANDIN; the text that a reply carries. That it is derived from the library's string is a guess: the layout and the release of the heap block are the string's, but its move is a function of its own
// ReplyParams130e760, ReplyFunction130e760, CountReply, a_owner, a_other: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in Callback.h and FixedString_1349f30.h
// Object130cb40, Object13b5520, Status12eea70, unk160, unk164, unk168: GUESS(low) STANDIN; declared and labelled in Object130cb40.h, Object13b5520.h and FreeFunction_130b4b0.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Callback.h"
#include "FixedString_1349f30.h"
#include "FreeFunction_130b4b0.h"
#include "Object130cb40.h"
#include "Object13b5520.h"

// The text that these replies carry, with room for 500 characters inside the object.
class ReplyText128b220 : public bnet::impl::FixedString<500, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of the image marks 0x128b220 as a function that cannot throw.
    ReplyText128b220(ReplyText128b220&& a_other) noexcept;  // callee at 0x128b220
};
static_assert(sizeof(ReplyText128b220) == 0x218, "ReplyText128b220 size");

using ReplyParams130e760 = bnet::CallbackParams<ReplyText128b220, Status12eea70>;
static_assert(offsetof(ReplyParams130e760, result) == 0x220, "ReplyParams130e760::result offset");
static_assert(offsetof(ReplyParams130e760, info) == 0x228, "ReplyParams130e760::info offset");
static_assert(offsetof(ReplyParams130e760, service) == 0x650, "ReplyParams130e760::service offset");

// The function object that receives such a reply.
using ReplyFunction130e760 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams130e760&&)>;

// Counts one reply: adds the share of one request to the progress and lowers the number of requests still open.
struct ReplyHandler130e760
{
    void operator()(ReplyParams130e760) const
    {
        owner->unk160 += owner->unk164;
        // The replies may arrive on several threads (a guess), so the count is lowered atomically.
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&owner->unk168), -1);  // volatile: the interlocked intrinsics take a volatile long pointer
    }

    Object130cb40* owner;  // 00
};
static_assert(sizeof(ReplyHandler130e760) == 0x08, "the deleting destructor of the wrapper frees 0x10");

// Counts one reply of another request, in the same way.
struct ReplyHandler130e830
{
    void operator()(ReplyParams130e760) const
    {
        owner->unk160 += owner->unk164;
        // As above, the count is lowered atomically.
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&owner->unk168), -1);  // volatile: the interlocked intrinsics take a volatile long pointer
    }

    Object130cb40* owner;  // 00
};
static_assert(sizeof(ReplyHandler130e830) == 0x08, "the deleting destructor of the wrapper at 0x130d8b0 frees 0x10");

// Lowers the number of requests still open, then adds the share of one request to the progress when there are any requests.
inline void CountReply(Object13b5520* a_owner)
{
    // The replies may arrive on several threads (a guess), so the count is lowered atomically.
    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&a_owner->unk160), -1);  // volatile: the interlocked intrinsics take a volatile long pointer
    if (a_owner->unk168 > 0) {
        a_owner->unk164 += 1.0f / static_cast<float>(a_owner->unk168);
    }
}

// Counts one reply for its owner.
struct ReplyHandler13b5b10
{
    void operator()(ReplyParams130e760) const { CountReply(owner); }

    Object13b5520* owner;  // 00
};
static_assert(sizeof(ReplyHandler13b5b10) == 0x08, "the deleting destructor of the wrapper frees 0x10");

// Counts one reply of another request, in the same way.
struct ReplyHandler13b5bf0
{
    void operator()(ReplyParams130e760) const { CountReply(owner); }

    Object13b5520* owner;  // 00
};
static_assert(sizeof(ReplyHandler13b5bf0) == 0x08, "the deleting destructor of the wrapper at 0x13b5630 frees 0x10");
