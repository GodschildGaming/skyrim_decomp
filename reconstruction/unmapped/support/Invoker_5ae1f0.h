// Source exposure: mixed (the pinned image listing and its RTTI; through Lambda22f0981d_5ae5a0.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Invoker_5ae1f0, DoCall, Invoke, Function5aeed0, a_contentId, unk00, lambda: GUESS(low) STANDIN; the call slot of the std::function wrapper that holds the lambda, whose table is at 0x18f3850
// Lambda22f0981d, Capture584b00, capture: from Lambda22f0981d_5ae5a0.h, labelled there
#pragma once

#include <cstddef>

#include "../../std/Lambda22f0981d_5ae5a0.h"

void Function5aeed0(Capture584b00 a_contentId);  // callee at 0x5aeed0

// The wrapper that holds the lambda.
class Invoker_5ae1f0
{
public:
    // Calls the lambda.
    void DoCall();

    // noexcept: the exception data of the call slot ends the program when the lambda throws.
    void Invoke() const noexcept { Function5aeed0(lambda.capture); }

    void*          unk00;   // 00
    Lambda22f0981d lambda;  // 08
};
static_assert(offsetof(Invoker_5ae1f0, lambda) == 0x08, "lambda offset");
