// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: adapted from CallableBase_1485290 in unmapped/support of the open pull request 4172 at 718529bc42 and from the reply in InlineReplyText_145df90 of the open pull request 4026 at 4b3b83bc1a (both same contributor, CC0-1.0). Offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the declarations of the text and of the reply, OnReply and the call operators, from CallableBase_1485290.h of the open pull request 4172 at 718529bc42; the declaration of SlotsReply1485110, from SlotsReply1482dd0 of the open pull request 4026 at 4b3b83bc1a (both same contributor, CC0-1.0)
// ReplyHandler1485110, ReplyHandler1485610, Operation1485110, Operation1485610: GUESS(low) STANDIN; the callables of two replies and the operations they belong to, named by address
// ReplyText1485110: GUESS(low) STANDIN; the text that a reply carries. That it is derived from the library's string is a guess: the layout and the test for the heap block are the string's, but its move is a function of its own
// SlotsReply1485110, kSlotRoom, slots, slotCount, slotCapacity, items, SlotsParams1485110, SlotsFunction1485110, TextParams1485110, TextFunction1485110: GUESS(low) STANDIN
// OnReply, Function1486230, Function14868d0, a_result, a_text, a_params, a_other, owner, unk0018, unk1250: GUESS(low)
// Operation, Start, isStarted: GUESS(low) STANDIN; declared and labelled in OwnedOperation_1422230.h
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, void_t, bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; declared and labelled in Callback.h and FixedString_1349f30.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "FixedString_1349f30.h"
#include "OwnedOperation_1422230.h"

// The text that these replies carry, with room for 512 characters inside the object. The merged CallableBase_1468790.h calls it
// bnet::ReplyText1460320, with InlineText as its base; that one tests for its heap block in another way.
class ReplyText1485110 : public bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of the image marks 0x1460320 as a function that cannot throw.
    ReplyText1485110(ReplyText1485110&& a_other) noexcept;  // callee at 0x1460320
};
static_assert(sizeof(ReplyText1485110) == 0x220, "ReplyText1485110 size");

// A response that is an array of 16-byte entries, kept in its own storage.
class SlotsReply1485110
{
public:
    // How many entries fit in the response itself.
    static constexpr std::uint32_t kSlotRoom = 4;

    // guess: copies the entries and points at the new storage.
    // noexcept: the exception data of 0x1485110 has no entry for the code before the reply's copy is complete, which a move that can throw would need.
    SlotsReply1485110(SlotsReply1485110&& a_other) noexcept;  // callee at 0x1480c10

    std::uint8_t  slots[kSlotRoom][0x10];  // 00
    std::uint32_t slotCount;               // 40
    std::uint32_t slotCapacity;            // 44
    void*         items;                   // 48
};
static_assert(offsetof(SlotsReply1485110, slotCount) == 0x40, "SlotsReply1485110::slotCount offset");
static_assert(offsetof(SlotsReply1485110, items) == 0x48, "SlotsReply1485110::items offset");
static_assert(sizeof(SlotsReply1485110) == 0x50, "SlotsReply1485110 size");

using SlotsParams1485110 = bnet::CallbackParams<SlotsReply1485110, ReplyText1485110>;
static_assert(offsetof(SlotsParams1485110, result) == 0x58, "SlotsParams1485110::result offset");
static_assert(offsetof(SlotsParams1485110, info) == 0x60, "SlotsParams1485110::info offset");
static_assert(offsetof(SlotsParams1485110, service) == 0x280, "SlotsParams1485110::service offset");

using TextParams1485110 = bnet::CallbackParams<bnet_std::void_t, ReplyText1485110>;
static_assert(offsetof(TextParams1485110, result) == 0x10, "TextParams1485110::result offset");
static_assert(offsetof(TextParams1485110, info) == 0x18, "TextParams1485110::info offset");
static_assert(offsetof(TextParams1485110, service) == 0x238, "TextParams1485110::service offset");

// The function objects that receive such replies.
using SlotsFunction1485110 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(SlotsParams1485110&&)>;
using TextFunction1485110 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(TextParams1485110&&)>;

// An operation that asks for a list of entries. Its members are not known.
class Operation1485110
{
public:
    // Callee at 0x1486230, declared only: presumably tells the kinds of result apart and goes on with the entries.
    void Function1486230(const SlotsParams1485110& a_params);
};

// An operation whose last request returns nothing but a text. Most of its members are not known.
class Operation1485610 : public Operation
{
public:
    // Callee at 0x14868d0, declared only: presumably records the error and its text and ends the operation.
    void Function14868d0(std::uint64_t a_result, const char* a_text);

    // Passes the error on when the reply has one, and otherwise starts the operation if nothing else has. Sets a flag in both cases.
    void OnReply(const TextParams1485110& a_params)
    {
        if (a_params.result != 0) {
            Function14868d0(a_params.result, a_params.info.data());
        } else if (!isStarted.exchange(true)) {
            Start();
        }
        unk1250 = true;
    }

    std::uint64_t     unk0018[(0x1250 - 0x18) / 8];  // 0018
    std::atomic<bool> unk1250;                       // 1250, guess: the reply has been handled
};
static_assert(offsetof(Operation1485610, unk1250) == 0x1250, "Operation1485610::unk1250 offset");

// Hands the reply to its operation.
struct ReplyHandler1485110
{
    void operator()(SlotsParams1485110 a_params) const { owner->Function1486230(a_params); }

    Operation1485110* owner;  // 00
};
static_assert(sizeof(ReplyHandler1485110) == 0x08, "ReplyHandler1485110 size");

// Hands the reply to its operation.
struct ReplyHandler1485610
{
    void operator()(TextParams1485110 a_params) const { owner->OnReply(a_params); }

    Operation1485610* owner;  // 00
};
static_assert(sizeof(ReplyHandler1485610) == 0x08, "ReplyHandler1485610 size");
