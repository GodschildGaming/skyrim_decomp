// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1305ab0 Function1305ab0
// CI hash: 0x1305ab0 ?Function1305ab0@@YA_NXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_1305ab0.h"

// Reports one flag of the client; without a client it counts as set.
bool Function1305ab0()
{
    Client1305ab0*& client = GetService1305ab0()->GetClient1305ab0();
    return client ? client->unkDA21.load() : true;
}
