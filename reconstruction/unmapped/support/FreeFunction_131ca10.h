// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the owning pointer is the one of the merged unit unmapped/support/FreeFunction_12e1aa0, and the function has the form of MakeRequest there. The session argument is typed as in this project's own unmapped/support/FreeFunction_1313330.
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// MakeRequest131ca10, Request_13cb3d0, Response131ca10, Service131ca10, Session: GUESS(low) STANDIN
// response, service, unk008: GUESS(low)
// DeleteRequest_131d8b0: GUESS(low) STANDIN
// bnet::UniquePtr, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_12e1aa0.h"

class Session;
class Response131ca10;
class Service131ca10;

// The request. unk008 covers its base and the members that the function here does not name.
class Request_13cb3d0
{
public:
    Request_13cb3d0(std::shared_ptr<Session> a_session, Service131ca10* const& a_service, bnet::UniquePtr<Response131ca10>&& a_response);  // 0x13cb3d0
    virtual ~Request_13cb3d0();  // 00

    std::uint8_t                     unk008[0x168];  // 008
    bnet::UniquePtr<Response131ca10> response;       // 170
    Service131ca10*                  service;        // 180
};
static_assert(offsetof(Request_13cb3d0, response) == 0x170, "response offset");
static_assert(offsetof(Request_13cb3d0, service) == 0x180, "service offset");
static_assert(sizeof(Request_13cb3d0) == 0x188, "Request_13cb3d0 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_131d8b0(void* a_request);

// Makes a request for a session. The request takes over a_response.
bnet::UniquePtr<Request_13cb3d0> MakeRequest131ca10(const std::shared_ptr<Session>& a_session, Service131ca10* const& a_service, bnet::UniquePtr<Response131ca10>&& a_response);  // compared: 0x131ca10
