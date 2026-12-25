// Source exposure: mixed (the executable's run-time type information; the pinned image listing and its strings; the included JsonFieldExtractors1.h and NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written as a twin of 0x12e0090 (unmapped/support/FreeFunction_12e0090), whose header it includes.
// Adapted bodies: the compared body, from its twin 0x12e0090 (unmapped/support/FreeFunction_12e0090.cpp).
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::Collection: EXE_RTTI; from the type of the callback that the caller at 0x12c5740 passes
// Callback12e7fd0, Function12e7fd0, Request12e7fd0, Params12e7fd0, DeleteRequest_12d7980, FailRequest_12da550, Text_1ae3c10, a_sessionId, a_collectionId, a_params, a_callback: GUESS(low)
// bnet::UniquePtr, bnet::BaseCallback, bnet::AsyncOperationProxy, bnet::HttpResponseInfo, ServiceRequest, Response1355b70, Session, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include "FreeFunction_12e0090.h"

namespace bnet {
namespace Mods {

class Collection;

}  // namespace Mods
}  // namespace bnet

struct Params12e7fd0;
using Callback12e7fd0 = SessionCallback12e0090<bnet::UniquePtr<bnet::Mods::Collection>, bnet::HttpResponseInfo>;
static_assert(offsetof(Callback12e7fd0, sessionId) == 0x4C0, "Callback12e7fd0::sessionId offset");

// The request object. It keeps the callback in the members that ServiceRequest.h calls response and release.
// Response1355b70 is another partial view of the callback.
class Request12e7fd0 : public ServiceRequest<Response1355b70>
{
public:
    Request12e7fd0(std::shared_ptr<Session> a_session, const char* a_collectionId, const Params12e7fd0& a_params, bnet::UniquePtr<Callback12e7fd0>&& a_callback);  // callee at 0x136cc40, declared only
    ~Request12e7fd0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12e7fd0) == 0x23040, "Request12e7fd0 size");

extern const char Text_1ae3c10[];  // 0x1ae3c10; the message about a missing collection id

// Destroys the request and frees it. The merged Obj12d5740.h declares it without its parameter.
void DeleteRequest_12d7980(void* a_request);  // callee at 0x12d7980, declared only

// Makes a proxy for a request that failed, and queues its callback with the result.
// The merged Obj12da550.h declares the same function for stand-in classes and a pointer in place of the result.
bnet::AsyncOperationProxy FailRequest_12da550(std::uint64_t a_result, bnet::UniquePtr<Callback12e7fd0>&& a_callback);  // callee at 0x12da550, declared only

bnet::AsyncOperationProxy Function12e7fd0(std::uint64_t a_sessionId, const char* a_collectionId, const Params12e7fd0& a_params, const Callback12e7fd0& a_callback);  // compared: 0x12e7fd0
