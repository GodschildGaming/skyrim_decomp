// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the parameters come from the included merged Callback.h
// SPDX-License-Identifier: CC0-1.0
// ReplyParams1390170, ReplyParams13a7e90, ReplyParams141ce60, Response141ce60: GUESS(low) STANDIN; the original names are unknown
// Params, unk00, unk08, unk10, text, a_other: GUESS(low)
// bnet::CallbackParams: EXE_RTTI; defined in the included header. The type information does not name these three instances, that they are of this template is a guess from the equal layout
// Status12eea70, Response141d250, RecordText, kNoGrowthReport: defined and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "FreeFunction_130b4b0.h"
#include "TextRecord139e940.h"

// Three numbers and a text.
struct Response141ce60
{
    // Copies the numbers and takes over the text.
    Response141ce60(Response141ce60&& a_other) = default;

    std::uint64_t    unk00;  // 00
    std::uint64_t    unk08;  // 08
    std::uint16_t    unk10;  // 10
    RecordText<0x50> text;   // 18
};
static_assert(offsetof(Response141ce60, unk10) == 0x10, "Response141ce60::unk10 offset");
static_assert(offsetof(Response141ce60, text) == 0x18, "Response141ce60::text offset");
static_assert(sizeof(Response141ce60) == 0x88, "Response141ce60 size");

// guess: each function is the move of one bnet::CallbackParams. That template defaults its move inside the class, which gives no
// function of its own here, so each instance gets a class derived from it without members of its own.

// A reply with two numbers and a long text.
class ReplyParams1390170 : public bnet::CallbackParams<Response141d250, RecordText<0x200>>
{
public:
    using Params = bnet::CallbackParams<Response141d250, RecordText<0x200>>;

    // noexcept: the exception data of 0x1390170 marks it as a function that cannot throw.
    ReplyParams1390170(ReplyParams1390170&& a_other) noexcept;  // compared: 0x1390170
};
static_assert(offsetof(ReplyParams1390170::Params, response) == 0x08, "ReplyParams1390170::response offset");
static_assert(offsetof(ReplyParams1390170::Params, result) == 0x800, "ReplyParams1390170::result offset");
static_assert(offsetof(ReplyParams1390170::Params, info) == 0x808, "ReplyParams1390170::info offset");
static_assert(offsetof(ReplyParams1390170::Params, service) == 0xA28, "ReplyParams1390170::service offset");
static_assert(sizeof(ReplyParams1390170) == 0xA30, "ReplyParams1390170 size");

// A reply with a long text and what is known about the HTTP reply. The merged bnet::HttpResponseInfo has the same layout as
// Status12eea70, but its move is defaulted inside the class, while the image calls the function at 0x12eea70 here.
class ReplyParams13a7e90 : public bnet::CallbackParams<RecordText<0x7D0, kNoGrowthReport>, Status12eea70>
{
public:
    using Params = bnet::CallbackParams<RecordText<0x7D0, kNoGrowthReport>, Status12eea70>;

    // noexcept: the exception data of 0x13a7e90 marks it as a function that cannot throw.
    ReplyParams13a7e90(ReplyParams13a7e90&& a_other) noexcept;  // compared: 0x13a7e90
};
static_assert(offsetof(ReplyParams13a7e90::Params, response) == 0x08, "ReplyParams13a7e90::response offset");
static_assert(offsetof(ReplyParams13a7e90::Params, result) == 0x7F8, "ReplyParams13a7e90::result offset");
static_assert(offsetof(ReplyParams13a7e90::Params, info) == 0x800, "ReplyParams13a7e90::info offset");
static_assert(offsetof(ReplyParams13a7e90::Params, service) == 0xC28, "ReplyParams13a7e90::service offset");
static_assert(sizeof(ReplyParams13a7e90) == 0xC30, "ReplyParams13a7e90 size");

// A reply with three numbers and a short text.
class ReplyParams141ce60 : public bnet::CallbackParams<Response141ce60, RecordText<0x200>>
{
public:
    using Params = bnet::CallbackParams<Response141ce60, RecordText<0x200>>;

    // noexcept: the exception data of 0x141ce60 marks it as a function that cannot throw.
    ReplyParams141ce60(ReplyParams141ce60&& a_other) noexcept;  // compared: 0x141ce60
};
static_assert(offsetof(ReplyParams141ce60::Params, response) == 0x08, "ReplyParams141ce60::response offset");
static_assert(offsetof(ReplyParams141ce60::Params, result) == 0x90, "ReplyParams141ce60::result offset");
static_assert(offsetof(ReplyParams141ce60::Params, info) == 0x98, "ReplyParams141ce60::info offset");
static_assert(offsetof(ReplyParams141ce60::Params, service) == 0x2B8, "ReplyParams141ce60::service offset");
static_assert(sizeof(ReplyParams141ce60) == 0x2C0, "ReplyParams141ce60 size");
