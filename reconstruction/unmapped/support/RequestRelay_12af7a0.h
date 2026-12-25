// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestRelay_12af7a0, RelayedRequest_12af7a0, RelayTarget_12af7a0, Post, Send, Deliver, a_request, a_context, a_object, a_unk18, a_unk20, target, context, held, unk00, unk18, unk20, unk24, first, second, unk448: GUESS(low); a request that is moved into a call to a stored target
// HeldObject_133a5f0, Text1334ba0: from the included headers, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "RequestPost_133a5f0.h"

// Partial view of RelayedRequest_12af7a0: the members that the call reads; its move constructor is at 0x12ab730.
class RelayedRequest_12af7a0
{
public:
    // Taking over the members cannot fail, so the move promises not to throw.
    RelayedRequest_12af7a0(RelayedRequest_12af7a0&& a_other) noexcept;

    void*              context;  // 000
    HeldObject_133a5f0 held;     // 008
    std::uint64_t      unk18;    // 018
    std::uint32_t      unk20;    // 020
    std::uint32_t      unk24;    // 024
    Text1334ba0        first;    // 028
    Text1334ba0        second;   // 238
    std::uint64_t      unk448;   // 448
};
static_assert(sizeof(RelayedRequest_12af7a0) == 0x450, "RelayedRequest_12af7a0 size");

// No data members: partial view of RelayTarget_12af7a0.
class RelayTarget_12af7a0
{
public:
    void Deliver(void* a_context, void* a_object, std::uint64_t a_unk18, std::uint32_t* a_unk20);  // callee at 0x12a6910
};

// Partial view of RequestRelay_12af7a0: the stored target.
template <int Use>
class RequestRelay_12af7a0
{
public:
    void Post(RelayedRequest_12af7a0& a_request);

    std::uint64_t        unk00;   // 00
    RelayTarget_12af7a0* target;  // 08

private:
    void Send(RelayedRequest_12af7a0 a_request);
};
