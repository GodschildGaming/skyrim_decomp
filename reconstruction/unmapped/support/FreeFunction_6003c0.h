// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GetServiceState6003c0, ServiceState6003c0, kNone, kWaiting, kFailed, kReady: GUESS(low) STANDIN
// Platform31e0138, SignInState6003c0, kSignedIn, kSigningIn, kSignInFailed, Function1253640, Function1257d50, a_callback, unk00, unk0A, g_platform31e0138: GUESS(low) STANDIN
// g_textHash600b40, g_emptyHash600b40, kNoHash, state: GUESS(low) STANDIN
// BSPlatform::BNetResult: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../std/StdCallableCopyMove2.h"

enum SignInState6003c0 : std::int32_t
{
    kSignedIn = 0,
    kSigningIn = 1,
    kSignInFailed = 2
};

enum ServiceState6003c0 : std::int32_t
{
    kNone = 0,
    kWaiting = 1,
    kFailed = 2,
    kReady = 3
};

// The online services.
class Platform31e0138
{
public:
    SignInState6003c0 Function1253640();  // callee at 0x1253640

    // Asks for a text and hands it to the callback.
    std::uint64_t Function1257d50(std::function<void(BSPlatform::BNetResult, std::uint64_t, const char*)> a_callback);  // callee at 0x1257d50

    std::uint8_t unk00[0x0A];  // 00
    bool         unk0A;        // 0A
};
static_assert(offsetof(Platform31e0138, unk0A) == 0x0A, "unk0A offset");

extern Platform31e0138* g_platform31e0138;   // data at 0x31e0138
extern std::uint32_t    g_textHash600b40;    // data at 0x20b4c48
extern std::uint32_t    g_emptyHash600b40;   // data at 0x20b4c58

// Stands for a text that was not received yet.
constexpr std::uint32_t kNoHash = 0xFFFFFFFF;

// Tells how far the sign-in to the online services is.
ServiceState6003c0 GetServiceState6003c0();
