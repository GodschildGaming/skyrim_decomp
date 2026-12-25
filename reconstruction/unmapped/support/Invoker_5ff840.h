// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Invoker_5ff840, DoCall, Invoke, unk00, callback, a_result, a_request, a_status, a_buffer, a_size: GUESS(low) STANDIN; the call slot of the std::function wrapper that holds the callback, whose table is at 0x1900508
// BNetResultU64BNetStreamStatusBufferU64Callback, BSPlatform::BNetResult, BSPlatform::BNetStreamStatus: from StdCallableCopyMove2.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../std/StdCallableCopyMove2.h"

// The wrapper that holds the function called for each part of a download.
class Invoker_5ff840
{
public:
    // Calls the function.
    void DoCall(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const BSPlatform::BNetStreamStatus& a_status, unsigned char* const& a_buffer, const std::uint64_t& a_size);

    // noexcept: the exception data of the call slot ends the program when the function throws.
    void Invoke(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const BSPlatform::BNetStreamStatus& a_status, unsigned char* const& a_buffer, const std::uint64_t& a_size) const noexcept
    {
        callback(a_result, a_request, a_status, a_buffer, a_size);
    }

    void*                                          unk00;     // 00
    BNetResultU64BNetStreamStatusBufferU64Callback callback;  // 08
};
static_assert(offsetof(Invoker_5ff840, callback) == 0x08, "callback offset");
