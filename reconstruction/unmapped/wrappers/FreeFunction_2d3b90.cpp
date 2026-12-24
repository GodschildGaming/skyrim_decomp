// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2d3b90 Function2d3b90
// CI hash: 0x2d3b90 ?Function2d3b90@@YAPEAXPEBUHost2d3b90@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_2d3b90.h"

// Returns the first element of the list the host points to, or null.
void* Function2d3b90(const Host2d3b90* a_host)
{
    const Holder2d3b90* holder = a_host->holder;
    void* result = nullptr;
    if (holder && holder->list) {
        result = holder->list->Get2d3b90(0);
    }
    return result;
}
