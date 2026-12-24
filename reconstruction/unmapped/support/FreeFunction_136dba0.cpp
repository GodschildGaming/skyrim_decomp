// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x136dba0 Function136dba0
// Adapted bodies: none.
#include "FreeFunction_136dba0.h"

// Prepare the destination and send buffered text for enabled input.
void Function136dba0(void* destination, void* options, Input_136dba0* input)
{
    if (input->enabled) {
        Reset_136dba0(destination);
        Prepare_136dba0(destination, options);
        Send_136dba0(destination, Fill_136dba0(input->data).text());
    }
}
