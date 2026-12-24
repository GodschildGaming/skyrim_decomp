// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x14d86c0 Host14d86c0::Collect14d86c0
// CI hash: 0x14d86c0 ?Collect14d86c0@Host14d86c0@@QEAAXPEAX@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Host14d86c0.h"

// Visits the object with a temporary visitor.
void Host14d86c0::Collect14d86c0(void* a_target)
{
    Visitor14d86c0 visitor(a_target);
    Visit14d86c0(visitor);
}
