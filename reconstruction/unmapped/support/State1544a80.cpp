// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1544a80 State1544a80::State1544a80
// CI hash: 0x1544a80 ??0State1544a80@@QEAA@PEAX@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "State1544a80.h"

// Builds the state for its owner.
State1544a80::State1544a80(void* a_owner) :
    counters()
{
    owner = a_owner;
    active = true;
}
