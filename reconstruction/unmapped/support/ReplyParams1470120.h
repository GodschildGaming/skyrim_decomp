// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the parameters come from the included merged Callback.h
// SPDX-License-Identifier: CC0-1.0
// ReplyParams1470120: GUESS(low) STANDIN; the original name is unknown
// Params, a_other: GUESS(low)
// bnet::CallbackParams, bnet_std::void_t: EXE_RTTI; defined in the included header. The type information does not name this instance, that it is of this template is a guess from the equal layout
// RecordText: defined and labelled in the included header
#pragma once

#include <cstddef>

#include "Callback.h"
#include "RecordText.h"

// guess: the function is the move of one bnet::CallbackParams. That template defaults its move inside the class, which gives no
// function of its own here, so this instance gets a class derived from it without members of its own.

// A reply without contents beside its text.
class ReplyParams1470120 : public bnet::CallbackParams<bnet_std::void_t, RecordText<0x200>>
{
public:
    using Params = bnet::CallbackParams<bnet_std::void_t, RecordText<0x200>>;

    // noexcept: the exception data of 0x1470120 marks it as a function that cannot throw.
    ReplyParams1470120(ReplyParams1470120&& a_other) noexcept;  // compared: 0x1470120
};
static_assert(offsetof(ReplyParams1470120::Params, result) == 0x10, "ReplyParams1470120::result offset");
static_assert(offsetof(ReplyParams1470120::Params, info) == 0x18, "ReplyParams1470120::info offset");
static_assert(offsetof(ReplyParams1470120::Params, service) == 0x238, "ReplyParams1470120::service offset");
static_assert(sizeof(ReplyParams1470120) == 0x240, "ReplyParams1470120 size");
