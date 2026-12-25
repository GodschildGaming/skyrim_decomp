// Source exposure: mixed (the pinned image listing, RTTI and std::function tables; through the included headers, CrashLogger PDB names and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MessageClient_12c3e80, unk00, service, SendAndWait, Send, a_message, a_callback, kUnavailable: GUESS(low); sends one of five requests and waits for the answer
// Request_12c3e80, Request_12c4110, Request_12c43a0, Request_12c4630, Request_12c5a00: GUESS(low) STANDIN; which requests these are is unknown
// Capture584b00, Obj1252f90, Function1252f90, BSPlatform::BNetResult, bnet::Account, kNoAnswer, Wait_12b2be0: declared and labelled in the included headers
#pragma once

#include "../../std/Lambda22f0981d_5ae5a0.h"
#include "Account_12a3ca0.h"
#include "Obj1252f90.h"

#include <cstdint>
#include <functional>

// The five requests.
struct Request_12c3e80;
struct Request_12c4110;
struct Request_12c43a0;
struct Request_12c4630;
struct Request_12c5a00;

// The result when the service cannot be used. The enumerator's name is not known.
constexpr BSPlatform::BNetResult kUnavailable = static_cast<BSPlatform::BNetResult>(5);

// Partial view of MessageClient_12c3e80: the service it asks.
class MessageClient_12c3e80
{
public:
    using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

    // Sends one request, waits for it and returns the result its callback received.
    template <class Request>
    BSPlatform::BNetResult SendAndWait(Capture584b00 a_message);

    // Returns the number of the request it sent.
    template <class Request>
    std::uint64_t Send(Capture584b00 a_message, Callback a_callback);  // callees at 0x12C3F40 0x12C41D0 0x12C4460 0x12C46F0 0x12C5AC0

private:
    std::uint64_t unk00;    // 00
    Obj1252f90*   service;  // 08
};
