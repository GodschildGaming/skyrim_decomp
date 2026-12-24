// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x159fbc0 Function159fbc0
// CI hash: 0x159fbc0 ?Function159fbc0@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_159fbc0.h"

// Reports a pending error and ends the process.
void Function159fbc0()
{
    if (g_error159fbc0) {
        Report159fbc0();
        exit(-1);
    }
}
