// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from CallableBase_1485290 in unmapped/support of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the declaration of the reply, OnReply and the call operators, from CallableBase_1485290.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// ReplyHandler1485790, ReplyHandler1485870: GUESS(low) STANDIN; the callables of two replies, named by address
// Operation1485790, Operation1485870, Buffer1485790, Text146e500, Transfer1485790: GUESS(low) STANDIN; the original owners are unknown
// ReplyParams1485790, ReplyFunction1485790: GUESS(low)
// OnReply, Function1486650, Function1483510, Function1486700, Function1483810, Function146e500, a_result, a_text, a_params, a_length, owner, bytes: GUESS(low)
// unk00, unk58, unk0000, unk1028, unk000, unk108, unk1128: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in Callback.h and FixedString_1349f30.h
// ReplyText1468590: GUESS(low) STANDIN; declared and labelled in CallableBase_1468590.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
#pragma once

#include <cstddef>
#include <cstdint>

#include "CallableBase_1468590.h"
#include "Callback.h"
#include "FixedString_1349f30.h"

// What the reply says about the data that was moved.
struct Transfer1485790
{
    std::uint64_t unk00;  // 00
    std::uint64_t bytes;  // 08, guess: how many bytes were read or written
};
static_assert(sizeof(Transfer1485790) == 0x10, "Transfer1485790 size");

using ReplyParams1485790 = bnet::CallbackParams<Transfer1485790, ReplyText1468590>;
static_assert(offsetof(ReplyParams1485790, result) == 0x18, "ReplyParams1485790::result offset");
static_assert(offsetof(ReplyParams1485790, info) == 0x20, "ReplyParams1485790::info offset");
static_assert(offsetof(ReplyParams1485790, service) == 0x240, "ReplyParams1485790::service offset");

// The function object that receives such a reply.
using ReplyFunction1485790 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams1485790&&)>;

// Data that is moved in several parts. Its other members are not known.
struct Buffer1485790
{
    std::uint64_t unk0000[0x1028 / 8];  // 0000
    std::uint64_t unk1028;              // 1028, guess: how far the data has been moved
};
static_assert(offsetof(Buffer1485790, unk1028) == 0x1028, "Buffer1485790::unk1028 offset");

// An operation that moves data in several parts. Its other members are not known.
class Operation1485790
{
public:
    // Callee at 0x1486650, declared only: presumably keeps the text and passes the error on.
    void Function1486650(std::uint64_t a_result, const char* a_text);
    // Callee at 0x1483510, declared only: presumably goes on with the next part.
    void Function1483510();

    // Passes the error on when the reply has one. Otherwise counts what was moved and goes on.
    void OnReply(const ReplyParams1485790& a_params)
    {
        if (a_params.result != 0) {
            Function1486650(a_params.result, a_params.info.data());
        } else {
            unk58->unk1028 += a_params.response.bytes;
            Function1483510();
        }
    }

    std::uint64_t  unk00[0x58 / 8];  // 00
    Buffer1485790* unk58;            // 58
};
static_assert(offsetof(Operation1485790, unk58) == 0x58, "Operation1485790::unk58 offset");

// Text with room for 4096 characters inside the object. That it is the library's string is a guess, from its size.
class Text146e500 : public bnet::impl::FixedString<0x1000, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // guess: changes the length of the text.
    void Function146e500(std::size_t a_length);  // callee at 0x146e500
};

// An operation that collects data in a text of its own. Its other members are not known.
class Operation1485870
{
public:
    // Callee at 0x1486700, declared only: presumably records the error and its text and ends the operation.
    void Function1486700(std::uint64_t a_result, const char* a_text);
    // Callee at 0x1483810, declared only: presumably goes on with the data that has arrived.
    void Function1483810();

    // Passes the error on when the reply has one. Otherwise lengthens the text by what has arrived and goes on.
    void OnReply(const ReplyParams1485790& a_params)
    {
        if (a_params.result != 0) {
            Function1486700(a_params.result, a_params.info.data());
        } else {
            unk108.Function146e500(unk1128 + a_params.response.bytes);
            Function1483810();
        }
    }

    std::uint64_t unk000[0x108 / 8];  // 000
    Text146e500   unk108;             // 108
    std::uint64_t unk1128;            // 1128, guess: how long the text was before
};
static_assert(offsetof(Operation1485870, unk108) == 0x108, "Operation1485870::unk108 offset");
static_assert(offsetof(Operation1485870, unk1128) == 0x1128, "Operation1485870::unk1128 offset");

// Hands the reply to its operation.
struct ReplyHandler1485790
{
    void operator()(ReplyParams1485790 a_params) const { owner->OnReply(a_params); }

    Operation1485790* owner;  // 00
};
static_assert(sizeof(ReplyHandler1485790) == 0x08, "the deleting destructor at 0x14823c0 frees a wrapper of 0x10");

// Hands the reply to its operation.
struct ReplyHandler1485870
{
    void operator()(ReplyParams1485790 a_params) const { owner->OnReply(a_params); }

    Operation1485870* owner;  // 00
};
static_assert(sizeof(ReplyHandler1485870) == 0x08, "the deleting destructor at 0x14823f0 frees a wrapper of 0x10");
