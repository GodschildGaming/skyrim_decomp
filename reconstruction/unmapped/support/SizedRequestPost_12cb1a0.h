// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SizedRequestPost_12cb1a0, SizedRequest_12cb1a0, SizedSend_12cb1a0, Post, SendOwned, Deliver, LengthOf, a_request, a_context, a_text, a_length, a_unk20, context, held, text, unk20, unk24, first, second, unk448: GUESS(low); a request whose text is measured and sent
// HeldObject_133a5f0, Text1334ba0: from the included headers, labelled there
// Use: GUESS(low); the image holds this code twice with two request types, and the number tells them apart
#pragma once

#include <cstdint>

#include "RequestPost_133a5f0.h"

// Partial view of SizedRequest_12cb1a0: the members that the call reads; its move constructor is at 0x12c83a0 or 0x12a10f0.
template <int Use>
class SizedRequest_12cb1a0
{
public:
    // Taking over the members cannot fail, so the move promises not to throw.
    SizedRequest_12cb1a0(SizedRequest_12cb1a0&& a_other) noexcept;

    void*              context;  // 000
    HeldObject_133a5f0 held;     // 008
    const char*        text;     // 018
    std::uint32_t      unk20;    // 020
    std::uint32_t      unk24;    // 024
    Text1334ba0        first;    // 028
    Text1334ba0        second;   // 238
    std::uint64_t      unk448;   // 448
};

// The two functions that take the parts of a request.
struct SizedSend_12cb1a0
{
    static std::uint32_t LengthOf(const char* a_text);  // callee at 0x12b4840
    static void          Deliver(void* a_context, const char* a_text, std::uint32_t a_length, std::uint32_t* a_unk20);  // callee at 0x12c6490
};

// No data members: partial view of SizedRequestPost_12cb1a0.
template <int Use>
class SizedRequestPost_12cb1a0
{
public:
    void Post(SizedRequest_12cb1a0<Use>& a_request);
};
