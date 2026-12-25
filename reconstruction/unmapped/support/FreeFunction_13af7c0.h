// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the owning pointer is the one of the merged unit unmapped/support/FreeFunction_12e1aa0, and the function has the form of MakeRequest there. The session argument is typed as in this project's own unmapped/support/FreeFunction_1313330.
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// MakeRequest13af7c0, Request_1434be0, Response13af7c0, Params13af7c0, Session: GUESS(low) STANDIN
// Unk_03, Unk_04, unk23040, unk23041, unk000, unk078, unk080, text: GUESS(low)
// DeleteRequest_13af8f0: GUESS(low) STANDIN
// bnet::UniquePtr, gGlobalAllocFn, ServiceRequest, FixedText: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_12e1aa0.h"
#include "ServiceRequest.h"

class Session;
struct Params13af7c0;

// guess: what the request fills in; ServiceRequest reads and sets unk078 and text.
struct Response13af7c0
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
};
static_assert(offsetof(Response13af7c0, unk078) == 0x78, "unk078 offset");
static_assert(offsetof(Response13af7c0, text) == 0x2B0, "text offset");

// The request. Its constructor reads a_params.
class Request_1434be0 : public ServiceRequest<Response13af7c0>
{
public:
    Request_1434be0(std::shared_ptr<Session> a_session, const Params13af7c0& a_params, bnet::UniquePtr<Response13af7c0>&& a_response);  // 0x1434be0
    ~Request_1434be0() override;  // 00
    void Unk_03() override;       // 03
    void Unk_04() override;       // 04

    bool unk23040;  // 23040
    bool unk23041;  // 23041
};
static_assert(sizeof(Request_1434be0) == 0x23048, "Request_1434be0 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_13af8f0(void* a_request);

// Makes a request for a session. The request takes over a_response.
bnet::UniquePtr<Request_1434be0> MakeRequest13af7c0(const std::shared_ptr<Session>& a_session, const Params13af7c0& a_params, bnet::UniquePtr<Response13af7c0>&& a_response);  // compared: 0x13af7c0
