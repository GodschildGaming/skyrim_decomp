// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1305ae0 Function1305ae0
// CI hash: 0x1305ae0 ?Function1305ae0@@YA_NXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_1305ae0.h"

// Reports one flag of the client; without a client it counts as set.
bool Function1305ae0()
{
    Client1305ae0*& client = GetService1305ae0()->GetClient1305ae0();
    return client ? client->unkDA20.load() : true;
}
