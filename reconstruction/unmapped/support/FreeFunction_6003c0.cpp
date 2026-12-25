// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6003c0 GetServiceState6003c0
// CI hash: 0x6003c0 ?GetServiceState6003c0@@YA?AW4ServiceState6003c0@@XZ
// Adapted bodies: none.
#include "FreeFunction_6003c0.h"

// Tells how far the sign-in to the online services is; ready only once the account's text was received and is not empty.
ServiceState6003c0 GetServiceState6003c0()
{
    ServiceState6003c0 state = kWaiting;
    if (g_platform31e0138->unk0A) {
        switch (g_platform31e0138->Function1253640()) {
        default:
            state = kNone;
            break;
        case kSignInFailed:
            state = kFailed;
            break;
        case kSignedIn:
            state = g_textHash600b40 != kNoHash && g_textHash600b40 != g_emptyHash600b40 ? kReady : kNone;
            break;
        case kSigningIn:
            state = kWaiting;
            break;
        }
    }
    return state;
}
