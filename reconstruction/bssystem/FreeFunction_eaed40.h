// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneaed40, ThreadNameInfo, type, name, threadId, flags, kThreadNameInfoType, kSetThreadNameException, kContinueExecution, a_threadId, a_name, RaiseException: GUESS(low)
#pragma once

#include <cstdint>

// The record a debugger reads from the thread-naming exception.
struct ThreadNameInfo
{
    std::uint32_t type;      // 00
    const char* name;        // 08
    std::uint32_t threadId;  // 10
    std::uint32_t flags;     // 14
};

void Functioneaed40(std::uint32_t a_threadId, const char* a_name);  // compared: 0xeaed40
