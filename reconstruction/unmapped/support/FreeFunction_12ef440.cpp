// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ef440 Function12ef440
// Adapted bodies: none
#include "FreeFunction_12ef440.h"

// Checks service readiness and either writes an error result from req or builds and dispatches a payload through the global manager, returning outResult.
Result_12ef440* Function12ef440(Service_12ef440* self, Result_12ef440* outResult, Request_12ef440* req)
{
    // NOTE: original function dereferences req (when Check_12fce70 returns false) and GetManager_12fc5f0() (when true) without null checks.
    if (!Check_12fce70(self)) {
        MakeError_12da290(outResult, 0x0001000000000006ULL, req->Vfunc03());
        return outResult;
    }

    ScopedValB_12ef440 payload = self->Build_12eee00(req);
    Manager_12ef440* mgr = GetManager_12fc5f0();
    Dispatch_12ee6b0(mgr->channel, outResult, payload);
    return outResult;
}
