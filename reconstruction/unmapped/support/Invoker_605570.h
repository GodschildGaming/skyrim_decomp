// Source exposure: mixed (the pinned image listing and its RTTI; through Lambda22f0981d_5ae5a0.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Invoker_605570, DoCall, Invoke, unk00, lambda: GUESS(low) STANDIN; the call slot of the std::function wrapper that holds the lambda, whose table is at 0x1904bb0
// Lambdaff9fd72b: GUESS(low) STANDIN; the lambda, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult: EXE_RTTI; name and kind from the table's type name
// Capture584b00: from Lambda22f0981d_5ae5a0.h, labelled there; the table's type name calls it BSPlatform::BSContentId
// a_result, a_request, a_contentId, callable: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../std/Lambda22f0981d_5ae5a0.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// Takes the answer to a request for one content; what it captures is not used here.
struct Lambdaff9fd72b
{
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_request, Capture584b00 a_contentId) const;  // callee at 0x605140

    // noexcept: the exception data of the call slot ends the program when the lambda throws.
    void Invoke(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const Capture584b00& a_contentId) const noexcept
    {
        (*this)(a_result, a_request, a_contentId);
    }
};

// The wrapper that holds the lambda.
class Invoker_605570
{
public:
    // Calls the lambda.
    void DoCall(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const Capture584b00& a_contentId);

    void*          unk00;   // 00
    Lambdaff9fd72b lambda;  // 08
};
static_assert(offsetof(Invoker_605570, lambda) == 0x08, "lambda offset");
