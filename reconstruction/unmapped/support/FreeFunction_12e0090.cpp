// Source exposure: mixed (the executable's run-time type information; the pinned image listing and its strings; the included JsonFieldExtractors1.h and NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the order of the checks and the helper that makes the callback for a session follow the merged units unmapped/support/FreeFunction_13128e0 (0x13128e0) and FreeFunction_12e1aa0 (0x12e1aa0).
// Adapted bodies: CloneForSession and MakeSessionRequest, from MakeWalletResponse and MakeReleasing in unmapped/support/FreeFunction_13128e0.h; Function12e0090, from CreditByExternalId13128e0 (unmapped/support/FreeFunction_13128e0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x12e0090 Function12e0090
// CI hash: 0x12e0090 ?Function12e0090@@YA?AVAsyncOperationProxy@bnet@@_KPEBDAEBUParams12e0090@@AEBV?$SessionCallback12e0090@V?$UniquePtr@VReleaseNote@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@@@Z
#include "FreeFunction_12e0090.h"

// Sends a request about the release note of a piece of content for a session, and returns the proxy for it.
// The callback gets an error instead when the service is not ready, the session does not exist or the id is missing.
bnet::AsyncOperationProxy Function12e0090(std::uint64_t a_sessionId, const char* a_contentId, const Params12e0090& a_params, const Callback12e0090& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12dafa0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<Callback12e0090> callback = CloneForSession(a_callback, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (!Function1305bc0(session)) {
        return FailRequest_12dafa0(kNoSession, std::move(callback));
    }

    if (!a_contentId || !*a_contentId) {
        if (!Function128c360(gLogChannel_20d5040, 4)) {
            if (Function128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 4) {
                Obj12d7c70::Function12d7c70(4, Text_1ae3b68);
            }
            if (Function128c1a0(4, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(4, Text_1ae3b68);
            }
        }
        return FailRequest_12dafa0(kInvalidArgument, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeSessionRequest<Request12e0090>(&DeleteRequest_12d6f80, session, a_contentId, a_params, std::move(callback)));
}
