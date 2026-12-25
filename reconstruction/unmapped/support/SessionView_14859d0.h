// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SessionView_14859d0, Session14859d0, SessionLink14859d0, HasEnded, link, session, unk0000, request, unk01A8, closed: GUESS(low) STANDIN
// Owner147b3e0, Function147b3e0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_147b3e0.h"

// A session with the online service; only what is read here is named.
struct Session14859d0
{
    std::uint8_t      unk0000[0x1A0];   // 0000
    Owner147b3e0      request;          // 01A0
    std::uint8_t      unk01A8[0x10C1];  // 01A8
    std::atomic<bool> closed;           // 1269
};
static_assert(offsetof(Session14859d0, request) == 0x1A0, "Session14859d0::request offset");
static_assert(offsetof(Session14859d0, closed) == 0x1269, "Session14859d0::closed offset");

struct SessionLink14859d0
{
    Session14859d0* session;  // 00
};

// Looks at a session that another object owns.
class SessionView_14859d0
{
public:
    bool HasEnded() const;

    SessionLink14859d0* link;  // 00
};
