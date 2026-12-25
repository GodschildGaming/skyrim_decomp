// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the owning pointer is the one of the merged unit unmapped/support/FreeFunction_12e1aa0, and the function has the form of MakeRequest there. The session argument is typed as in this project's own unmapped/support/FreeFunction_1313330.
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// MakeRequest131c6b0, Request_13b5100, Response131c6b0, Service131c6b0, Session: GUESS(low) STANDIN
// response, service, unk008, unk160, unk164, unk168: GUESS(low)
// DeleteRequest_131d7b0: GUESS(low) STANDIN
// bnet::UniquePtr, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_12e1aa0.h"

class Session;
class Response131c6b0;
class Service131c6b0;

// The request. unk008 covers its base and the members that the function here does not name.
class Request_13b5100
{
public:
    Request_13b5100(std::shared_ptr<Session> a_session, Service131c6b0* const& a_service, bnet::UniquePtr<Response131c6b0>&& a_response);  // 0x13b5100
    virtual ~Request_13b5100();  // 00

    std::uint8_t                     unk008[0x140];  // 008
    bnet::UniquePtr<Response131c6b0> response;       // 148
    Service131c6b0*                  service;        // 158
    std::uint32_t                    unk160;         // 160
    std::uint32_t                    unk164;         // 164
    std::uint32_t                    unk168;         // 168
};
static_assert(offsetof(Request_13b5100, response) == 0x148, "response offset");
static_assert(offsetof(Request_13b5100, service) == 0x158, "service offset");
static_assert(sizeof(Request_13b5100) == 0x170, "Request_13b5100 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_131d7b0(void* a_request);

// Makes a request for a session. The request takes over a_response.
bnet::UniquePtr<Request_13b5100> MakeRequest131c6b0(const std::shared_ptr<Session>& a_session, Service131c6b0* const& a_service, bnet::UniquePtr<Response131c6b0>&& a_response);  // compared: 0x131c6b0
