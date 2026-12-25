// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2b7bc0 Function2b7bc0
// CI hash: 0x2b7bc0 ?Function2b7bc0@@YAXPEAUJob2b7bc0@@@Z
#include "FreeFunction_2b7bc0.h"

// Runs the job for its reference.
void Function2b7bc0(Job2b7bc0* a_job)
{
    if (a_job && a_job->unk140) {
        Data2b7bc0* const data = a_job->unk140;
        const Scopeebb430 scope(data);
        a_job->Function2b9b90(data);
    }
    // NOTE: original writes here even when there is no job
    a_job->unk140 = nullptr;
}
