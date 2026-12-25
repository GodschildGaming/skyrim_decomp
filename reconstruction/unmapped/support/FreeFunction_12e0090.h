// Source exposure: mixed (the executable's run-time type information; the pinned image listing and its strings; the included JsonFieldExtractors1.h and NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the order of the checks and the helper that makes the callback for a session follow the merged units unmapped/support/FreeFunction_13128e0 (0x13128e0) and FreeFunction_12e1aa0 (0x12e1aa0).
// Adapted bodies: CloneForSession and MakeSessionRequest, from MakeWalletResponse and MakeReleasing in unmapped/support/FreeFunction_13128e0.h; Function12e0090, from CreditByExternalId13128e0 (unmapped/support/FreeFunction_13128e0.cpp).
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::ReleaseNote: EXE_RTTI; from the type of the callback that the caller at 0x1296fb0 passes
// SessionCallback12e0090, SessionCallback12e0090::Clone, SessionCallback12e0090::unk008, SessionCallback12e0090::sessionId: GUESS(low) STANDIN; a partial view of bnet::Callback
// CloneForSession, MakeSessionRequest, kNoSession, kInvalidArgument: GUESS(low)
// Callback12e0090, Function12e0090, Request12e0090, Params12e0090, DeleteRequest_12d6f80, FailRequest_12dafa0, Text_1ae3b68, a_sessionId, a_contentId, a_params, a_callback: GUESS(low)
// bnet::UniquePtr, bnet::BaseCallback, bnet::AsyncOperationProxy, bnet::HttpResponseInfo, ServiceRequest, Response1355b70, Session, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "../wrappers/JsonFieldExtractors1.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_12e1aa0.h"
#include "FreeFunction_1305bc0.h"
#include "FreeFunction_13128e0.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

namespace bnet {
namespace Mods {

class ReleaseNote;

}  // namespace Mods
}  // namespace bnet

// Another partial view of bnet::Callback<Response, Info>. The merged one ends before the number of the session.
template <class Response, class Info>
class SessionCallback12e0090 : public bnet::BaseCallback
{
public:
    virtual bnet::UniquePtr<SessionCallback12e0090> Clone() const;  // 03; copies the callback to the heap

    std::uint8_t  unk008[0x4B8];  // 008
    std::uint64_t sessionId;      // 4C0; the session that the request belongs to
};

// The result of a request for a session that does not exist.
constexpr std::uint64_t kNoSession = 0x3000000000000;

// The result of a request that lacks a value it needs.
constexpr std::uint64_t kInvalidArgument = 0x1000000000001;

// Copies a callback to the heap and notes in the copy which session it is for.
template <class Callback>
bnet::UniquePtr<Callback> CloneForSession(const Callback& a_callback, std::uint64_t a_sessionId)
{
    bnet::UniquePtr<Callback> callback = a_callback.Clone();
    callback.data->sessionId = a_sessionId;
    return callback;
}

// Makes a request in memory from the library's hook. The function that deletes it goes with it.
// MakeRequest in FreeFunction_12e1aa0.h does the same for requests that take two values.
template <class Request, class... Args>
bnet::UniquePtr<Request> MakeSessionRequest(void (*a_release)(void*), Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<Request>(new (memory) Request(std::forward<Args>(a_args)...), a_release);
}

struct Params12e0090;
using Callback12e0090 = SessionCallback12e0090<bnet::UniquePtr<bnet::Mods::ReleaseNote>, bnet::HttpResponseInfo>;
static_assert(offsetof(Callback12e0090, sessionId) == 0x4C0, "Callback12e0090::sessionId offset");

// The request object. It keeps the callback in the members that ServiceRequest.h calls response and release.
// Response1355b70 is another partial view of the callback.
class Request12e0090 : public ServiceRequest<Response1355b70>
{
public:
    Request12e0090(std::shared_ptr<Session> a_session, const char* a_contentId, const Params12e0090& a_params, bnet::UniquePtr<Callback12e0090>&& a_callback);  // callee at 0x13510d0, declared only
    ~Request12e0090() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12e0090) == 0x23040, "Request12e0090 size");

extern const char Text_1ae3b68[];  // 0x1ae3b68; the message about a missing content id

// Destroys the request and frees it. The merged Obj12d51d0.h declares it without its parameter.
void DeleteRequest_12d6f80(void* a_request);  // callee at 0x12d6f80, declared only

// Makes a proxy for a request that failed, and queues its callback with the result.
// The merged Obj12dafa0.h declares the same function for stand-in classes and a pointer in place of the result.
bnet::AsyncOperationProxy FailRequest_12dafa0(std::uint64_t a_result, bnet::UniquePtr<Callback12e0090>&& a_callback);  // callee at 0x12dafa0, declared only

bnet::AsyncOperationProxy Function12e0090(std::uint64_t a_sessionId, const char* a_contentId, const Params12e0090& a_params, const Callback12e0090& a_callback);  // compared: 0x12e0090
