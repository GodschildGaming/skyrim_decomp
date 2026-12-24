// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x13432f0 Function13432f0
// CI hash: 0x13432f0 ?Function13432f0@@YAXPEAUHost13432f0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_13432f0.h"

// Destroys the object when there is one.
void Function13432f0(Host13432f0* a_host)
{
    if (a_host) {
        a_host->~Host13432f0();
    }
}
