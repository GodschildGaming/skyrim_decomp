// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x7f7db0 Function7f7db0
// CI hash: 0x7f7db0 ?Function7f7db0@@YAXPEAUHost7f7db0@@M@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_7f7db0.h"

// Passes the number on as a request with one float argument.
void Function7f7db0(Host7f7db0* a_host, float a_number)
{
    Request7f7db0 request;
    request.first.number = a_number;
    Send7f7db0(a_host, &request);
}
