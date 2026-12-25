// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SessionRequest_13b35f0, Create, unk00000, a_state, a_callback: GUESS(low) STANDIN; what the request asks for is not known
// CallbackState130e150, NewFromHook13b1ae0: GUESS(low) STANDIN; declared in the included headers
// bnet::BaseCallback: EXE_RTTI; that the callback is one is a guess
// bnet::UniquePtr: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "Callable130e150.h"
#include "KindRequest_13b1ae0.h"
#include "UniquePtr.h"

namespace bnet
{
class BaseCallback;
}

// A request to the online service that needs nothing but the state of the session.
class SessionRequest_13b35f0
{
public:
    static SessionRequest_13b35f0* Create(const CallbackState130e150& a_state, bnet::UniquePtr<bnet::BaseCallback>&& a_callback);

    // callee at 0x1435630
    SessionRequest_13b35f0(CallbackState130e150 a_state, bnet::UniquePtr<bnet::BaseCallback>&& a_callback);

    std::uint64_t unk00000[0x23040 / 8];  // 00000
};
static_assert(sizeof(SessionRequest_13b35f0) == 0x23040, "SessionRequest_13b35f0 size");
