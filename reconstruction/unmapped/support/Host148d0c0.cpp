// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x148d0c0 Host148d0c0::~Host148d0c0
// CI hash: 0x148d0c0 ??1Host148d0c0@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Host148d0c0.h"

// Destroys the value of the kind that owns memory.
Host148d0c0::~Host148d0c0()
{
    if (kind == 1) {
        memory.~Memory148d0c0();
    }
}
