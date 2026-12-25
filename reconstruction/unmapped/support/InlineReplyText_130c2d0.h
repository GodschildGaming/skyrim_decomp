// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: from the pinned image listing; the text is copied from InlineReplyText_145df90 of the open pull request #4026 (same contributor, CC0-1.0) and extended for these replies; the callback class is the one of ReplyCallback_12995a0.h, whose copy and move follow the merged Obj13a9530 and Obj141cac0.
// SPDX-License-Identifier: CC0-1.0
// TextReplyCallback, NumberReplyCallback, NamedReplyCallback, ShortTextReplyCallback: GUESS(low) STANDIN; the image has no type information for these callbacks. That they are of the same class as the ones in ReplyCallback_12995a0.h is a guess from their equal code
// InlineReplyText, NumberReply138af90, NamedReply141c920: GUESS(low) STANDIN; what the replies carry
// heap, length, local, Room, number, body, unk00, unk08, unk10, name, a_other: GUESS(low)
// CopyToNew, MoveToNew, MoveToHeap: GUESS(low); declared in ReplyCallback_12995a0.h
// Status12eea70: declared and labelled in FreeFunction_130b4b0.h
// bnet::ReplyCallback, bnet::UniquePtr, bnet_std::void_t, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_130b4b0.h"
#include "ReplyCallback_12995a0.h"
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

// A response with a number, which starts at -1, and a long text.
struct NumberReply138af90
{
    std::int32_t           number = -1;  // 000
    InlineReplyText<0x7D0> body;         // 008
};
static_assert(sizeof(NumberReply138af90) == 0x7F8, "NumberReply138af90 size");

// A response with three unknown values and a short text.
struct NamedReply141c920
{
    void*                 unk00 = nullptr;  // 00
    std::uint64_t         unk08 = 0;        // 08
    std::uint16_t         unk10 = 0;        // 10
    InlineReplyText<0x50> name;             // 18
};
static_assert(offsetof(NamedReply141c920, name) == 0x18, "NamedReply141c920::name offset");
static_assert(sizeof(NamedReply141c920) == 0x88, "NamedReply141c920 size");

using TextReplyCallback = ReplyCallback<bnet_std::void_t, InlineReplyText<0x200>>;
static_assert(offsetof(TextReplyCallback, params) == 0x78, "TextReplyCallback::params offset");
static_assert(offsetof(TextReplyCallback, isFilled) == 0x2B8, "TextReplyCallback::isFilled offset");
static_assert(sizeof(TextReplyCallback) == 0x2C0, "TextReplyCallback size");

using NumberReplyCallback = ReplyCallback<NumberReply138af90, InlineReplyText<0x200>>;
static_assert(offsetof(NumberReplyCallback, params) == 0x78, "NumberReplyCallback::params offset");
static_assert(offsetof(NumberReplyCallback, isFilled) == 0xAA8, "NumberReplyCallback::isFilled offset");
static_assert(sizeof(NumberReplyCallback) == 0xAB0, "NumberReplyCallback size");

using NamedReplyCallback = ReplyCallback<NamedReply141c920, InlineReplyText<0x200>>;
static_assert(offsetof(NamedReplyCallback, params) == 0x78, "NamedReplyCallback::params offset");
static_assert(offsetof(NamedReplyCallback, isFilled) == 0x338, "NamedReplyCallback::isFilled offset");
static_assert(sizeof(NamedReplyCallback) == 0x340, "NamedReplyCallback size");

// Status12eea70 is the merged stand-in for HttpResponseInfo whose move is a call, as it is here.
using ShortTextReplyCallback = ReplyCallback<InlineReplyText<0x28>, Status12eea70>;
static_assert(offsetof(ShortTextReplyCallback, params) == 0x78, "ShortTextReplyCallback::params offset");
static_assert(offsetof(ShortTextReplyCallback, isFilled) == 0x500, "ShortTextReplyCallback::isFilled offset");
static_assert(sizeof(ShortTextReplyCallback) == 0x508, "ShortTextReplyCallback size");

// Its copy, slot 3, is not part of this unit: Status12eea70 has no default constructor for it to use.
template <>
UniquePtr<ShortTextReplyCallback> ShortTextReplyCallback::Clone() const;

}  // namespace bnet
