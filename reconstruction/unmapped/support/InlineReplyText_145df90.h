// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the callback class is the one of ReplyCallback_12a7e20.h.
// SPDX-License-Identifier: CC0-1.0
// TextReplyCallback, DataReplyCallback, EmptyReplyCallback, SlotsReplyCallback, NumberReplyCallback, ShortTextReplyCallback: GUESS(low) STANDIN; the image has no type information for these callbacks. That they are of the same class as the ones in ReplyCallback_12a7e20.h is a guess from their equal code
// InlineReplyText, ReplyData145e230, EmptyReply1302780, SlotsReply1482dd0, NumberReply138af90: GUESS(low) STANDIN; what the replies carry
// heap, length, local, Room, unk00, unk08, slots, slotCount, slotCapacity, items, kSlotRoom, number, body, a_other: GUESS(low)
// CloneOf, Clone, MoveOf, MoveToHeap, CopyToNew, MoveToNew: GUESS(low); declared in ReplyCallback_12a7e20.h
// Status12eea70: declared and labelled in FreeFunction_130b4b0.h
// bnet::ReplyCallback, bnet::UniquePtr, bnet_std::void_t, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_130b4b0.h"
#include "ReplyCallback_12a7e20.h"
#include "StdAllocator.h"

namespace bnet {

// A text with room for Room characters in place; longer text lives in the vector. Most of these callbacks carry one in place of HttpResponseInfo.
// The merged FixedString (FixedString_1349f30.h) has this layout and move, but no default constructor, which a copied callback needs.
template <std::size_t Room>
class InlineReplyText
{
public:
    // Starts empty.
    InlineReplyText() :
        length(0)
    {
        local[0] = 0;
        heap.clear();
    }

    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of the image marks 0x130c6e0 and 0x1460320 as functions that cannot throw.
    InlineReplyText(InlineReplyText&& a_other) noexcept;  // callees at 0x130c6e0 (Room 0x28) and 0x1460320 (Room 0x200)

    std::vector<char, impl::StdAllocator<char>> heap;         // 00
    std::size_t                                 length;       // 18
    char                                        local[Room];  // 20
};
static_assert(sizeof(InlineReplyText<0x28>) == 0x48, "InlineReplyText<0x28> size");
static_assert(sizeof(InlineReplyText<0x200>) == 0x220, "InlineReplyText<0x200> size");

// The response of one callback. guess: a pointer and a number that belongs to it.
struct ReplyData145e230
{
    void*         unk00 = nullptr;  // 00
    std::uint64_t unk08 = 0;        // 08
};

// A response without contents. The image has a second set of tables for it beside the one of void_t, so it is a type of its own.
struct EmptyReply1302780
{
};

// A response that is an array of 16-byte entries, which starts out in its own storage.
class SlotsReply1482dd0
{
public:
    // How many entries fit in the response itself.
    static constexpr std::uint32_t kSlotRoom = 4;

    // Starts empty, pointing at its own storage.
    SlotsReply1482dd0() :
        slotCount(0),
        slotCapacity(kSlotRoom),
        items(slots)
    {
    }

    // guess: copies the entries and points at the new storage.
    // noexcept: the exception data of its caller 0x1485a10 has no state that destroys what was built before it.
    SlotsReply1482dd0(SlotsReply1482dd0&& a_other) noexcept;  // callee at 0x1480c10

    std::uint8_t  slots[kSlotRoom][0x10];  // 00
    std::uint32_t slotCount;               // 40
    std::uint32_t slotCapacity;            // 44
    void*         items;                   // 48
};
static_assert(sizeof(SlotsReply1482dd0) == 0x50, "SlotsReply1482dd0 size");

// A response with a number, which starts at -1, and a long text.
struct NumberReply138af90
{
    std::int32_t           number = -1;  // 000
    InlineReplyText<0x7D0> body;         // 008
};
static_assert(sizeof(NumberReply138af90) == 0x7F8, "NumberReply138af90 size");

using TextReplyCallback = ReplyCallback<bnet_std::void_t, InlineReplyText<0x200>>;
static_assert(offsetof(TextReplyCallback, params) == 0x78, "TextReplyCallback::params offset");
static_assert(offsetof(TextReplyCallback, isFilled) == 0x2B8, "TextReplyCallback::isFilled offset");
static_assert(sizeof(TextReplyCallback) == 0x2C0, "TextReplyCallback size");

using DataReplyCallback = ReplyCallback<ReplyData145e230, InlineReplyText<0x200>>;
static_assert(offsetof(DataReplyCallback, params) == 0x78, "DataReplyCallback::params offset");
static_assert(offsetof(DataReplyCallback, isFilled) == 0x2C0, "DataReplyCallback::isFilled offset");
static_assert(sizeof(DataReplyCallback) == 0x2C8, "DataReplyCallback size");

using EmptyReplyCallback = ReplyCallback<EmptyReply1302780, InlineReplyText<0x200>>;
static_assert(offsetof(EmptyReplyCallback, params) == 0x78, "EmptyReplyCallback::params offset");
static_assert(offsetof(EmptyReplyCallback, isFilled) == 0x2B8, "EmptyReplyCallback::isFilled offset");
static_assert(sizeof(EmptyReplyCallback) == 0x2C0, "EmptyReplyCallback size");

using SlotsReplyCallback = ReplyCallback<SlotsReply1482dd0, InlineReplyText<0x200>>;
static_assert(offsetof(SlotsReplyCallback, params) == 0x78, "SlotsReplyCallback::params offset");
static_assert(offsetof(SlotsReplyCallback, isFilled) == 0x300, "SlotsReplyCallback::isFilled offset");
static_assert(sizeof(SlotsReplyCallback) == 0x308, "SlotsReplyCallback size");

using NumberReplyCallback = ReplyCallback<NumberReply138af90, InlineReplyText<0x200>>;
static_assert(offsetof(NumberReplyCallback, params) == 0x78, "NumberReplyCallback::params offset");
static_assert(offsetof(NumberReplyCallback, isFilled) == 0xAA8, "NumberReplyCallback::isFilled offset");
static_assert(sizeof(NumberReplyCallback) == 0xAB0, "NumberReplyCallback size");

// Status12eea70 is the merged stand-in for HttpResponseInfo whose move is a call, as it is here.
using ShortTextReplyCallback = ReplyCallback<InlineReplyText<0x28>, Status12eea70>;
static_assert(offsetof(ShortTextReplyCallback, params) == 0x78, "ShortTextReplyCallback::params offset");
static_assert(offsetof(ShortTextReplyCallback, isFilled) == 0x500, "ShortTextReplyCallback::isFilled offset");
static_assert(sizeof(ShortTextReplyCallback) == 0x508, "ShortTextReplyCallback size");

// Its copy, slot 3, is not part of this unit: Status12eea70 has no default constructor for it to use.
template <>
UniquePtr<ShortTextReplyCallback> ShortTextReplyCallback::Clone() const;

}  // namespace bnet
