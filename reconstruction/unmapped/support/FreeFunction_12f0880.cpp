// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f0880 Function12f0880
// Adapted bodies: none
#include "FreeFunction_12f0880.h"

// Writes an error result into a_out when not ready, or builds a request guard and submits it through GetMgr_12f0880(), returning a_out.
Out_12f0880* Function12f0880(Self_12f0880* a_self, Out_12f0880* a_out, Provider_12f0880* a_provider)
{
    // NOTE: original function does not check a_self, a_out, a_provider, or GetMgr_12f0880() for null.
    if (!IsReady_12f0880()) {
        MakeErr_12f0880(a_out, 0x1000000000006ULL, a_provider->MakeGuard18());
        return a_out;
    }

    GuardB_12f0880 guard = a_self->MakeGuardB(a_provider);
    Submit_12f0880(GetMgr_12f0880()->svc1A70, a_out, &guard);
    return a_out;
}
