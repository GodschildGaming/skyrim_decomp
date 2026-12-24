// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeaed40 Functioneaed40
// CI hash: 0xeaed40 ?Functioneaed40@@YAXIPEBD@Z
// Adapted bodies: none
#include "FreeFunction_eaed40.h"

extern "C" __declspec(dllimport) void __stdcall RaiseException(
    unsigned long code, unsigned long flags, unsigned long argumentCount, const unsigned long long* arguments);

namespace
{
    constexpr std::uint32_t kThreadNameInfoType = 0x1000;
    constexpr unsigned long kSetThreadNameException = 0x406D1388;
    constexpr int kContinueExecution = -1;
}

// Gives a thread a name by raising the exception that debuggers watch for, then continues.
void Functioneaed40(std::uint32_t a_threadId, const char* a_name)
{
    ThreadNameInfo info;
    info.type = kThreadNameInfoType;
    info.name = a_name;
    info.threadId = a_threadId;
    info.flags = 0;

    __try {
        RaiseException(kSetThreadNameException, 0,
            // NOTE: original counts in 32-bit words although each argument is 64 bits wide.
            sizeof(info) / sizeof(std::uint32_t),
            reinterpret_cast<const unsigned long long*>(&info));
    } __except (kContinueExecution) {
    }
}
