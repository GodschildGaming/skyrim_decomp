// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x12e7ce0 (unmapped/support/FreeFunction_12e7ce0), whose header it includes; that unit follows the merged units FreeFunction_12e1aa0 (0x12e1aa0) and FreeFunction_13126d0 (0x13126d0).
// Adapted bodies: CloneForSession12e7ce0, New12e7ce0 and the session check, from CloneForSession13126d0, New13126d0 and Function13126d0 in unmapped/support/FreeFunction_13126d0 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x12e82c0 Function12e82c0
// CI hash: 0x12e82c0 ?Function12e82c0@@YA?AVAsyncOperationProxy@bnet@@_KAEBUInfo12e82c0@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
#include "FreeFunction_12e82c0.h"

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

// Only for the number of the log channel. Its log functions are extern "C", which the compiler takes as never throwing;
// the declarations above let them throw.
#include "../wrappers/JsonFieldExtractors1.h"

// Sends a change to one collection for a session. The callback gets an error instead when the service is not ready, when the
// session is not known, or when the collection id is missing.
bnet::AsyncOperationProxy Function12e82c0(std::uint64_t a_session, const Info12e82c0& a_info, const Callback12e7ce0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<Callback12e7ce0> callback = CloneForSession12e7ce0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (!Function1305bc0(session)) {
        return Fail_12da290(kNoSession, std::move(callback));
    }

    if (!a_info.collectionId.Empty()) {
        return GetContext_12fc5f0()->client->Submit_13485b0(
            bnet::UniquePtr<Request12e82c0>(New12e7ce0<Request12e82c0>(session, a_info, std::move(callback)), &DeleteRequest_12d7b00));
    }

    if (!Function128c360(gLogChannel_20d5040, 4)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= 4) {
            Obj12d7c70::Function12d7c70(4, Text_1ae3b90);
        }
        if (Function128c1a0(4, gLogChannel_20d5040)) {
            Obj12d7cb0::Function12d7cb0(4, Text_1ae3b90);
        }
    }
    return Fail_12da290(kBadArgument, std::move(callback));
}
