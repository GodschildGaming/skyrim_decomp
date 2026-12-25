// Source exposure: mixed (the executable's run-time type information; the pinned image listing and its strings; the included JsonFieldExtractors1.h and NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written as a twin of 0x12e0090 (unmapped/support/FreeFunction_12e0090), whose header it includes.
// Adapted bodies: the compared body, from its twin 0x12e0090 (unmapped/support/FreeFunction_12e0090.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x12e7fd0 Function12e7fd0
// CI hash: 0x12e7fd0 ?Function12e7fd0@@YA?AVAsyncOperationProxy@bnet@@_KPEBDAEBUParams12e7fd0@@AEBV?$SessionCallback12e0090@V?$UniquePtr@VCollection@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@@@Z
#include "FreeFunction_12e7fd0.h"

// Sends a request about a collection for a session, and returns the proxy for it.
// The callback gets an error instead when the service is not ready, the session does not exist or the id is missing.
bnet::AsyncOperationProxy Function12e7fd0(std::uint64_t a_sessionId, const char* a_collectionId, const Params12e7fd0& a_params, const Callback12e7fd0& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da550(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<Callback12e7fd0> callback = CloneForSession(a_callback, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (!Function1305bc0(session)) {
        return FailRequest_12da550(kNoSession, std::move(callback));
    }

    if (!a_collectionId || !*a_collectionId) {
        if (!Function128c360(gLogChannel_20d5040, 4)) {
            if (Function128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 4) {
                Obj12d7c70::Function12d7c70(4, Text_1ae3c10);
            }
            if (Function128c1a0(4, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(4, Text_1ae3c10);
            }
        }
        return FailRequest_12da550(kInvalidArgument, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeSessionRequest<Request12e7fd0>(&DeleteRequest_12d7980, session, a_collectionId, a_params, std::move(callback)));
}
