// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda7882fc97: GUESS(low) STANDIN; the lambda of the table at 0x18f0ad0, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult: EXE_RTTI; name and kind from the table's type name
// Platform572020, Function1257640, Function5f4680, g_requests572020: from the included header, labelled there
// g_waitTime5862e0, kNextRequest: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <functional>

#include "../unmapped/support/Document_572020.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

extern float g_waitTime5862e0;  // data at 0x3210e5c

// The kind of the request that follows the answer.
constexpr std::uint32_t kNextRequest = 0x160;

// The callable of the table at 0x18f0ad0, called with (BSPlatform::BNetResult, std::uint64_t). It captures nothing.
struct Lambda7882fc97
{
    // Sends the next request, whatever the answer was, and starts the waiting time again.
    // noexcept: the exception data of the call slot ends the program when the lambda throws.
    void operator()(BSPlatform::BNetResult, std::uint64_t) const noexcept
    {
        g_requests572020->Function5f4680(kNextRequest, &Platform572020::Function1257640, nullptr);
        g_waitTime5862e0 = 0.0f;
    }
};
