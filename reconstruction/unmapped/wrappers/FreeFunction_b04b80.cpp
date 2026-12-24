// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb04b80 Functionb04b80
// CI hash: 0xb04b80 ?Functionb04b80@@YAXPEBUHostb04b80@@PEAX@Z
// Adapted bodies: none
// Functionb04b80, Hostb04b80, idxc0, g_descb04b80, unk00, Calleeaa6a60: GUESS(low) STANDIN
#include "FreeFunction_b04b80.h"

// Forwards a non-negative host index with a global descriptor and count 1 to the callee
void Functionb04b80(const Hostb04b80* a_host, void* a_target)
{
    std::int32_t index = a_host->idxc0;
    if (index >= 0)
    {
        Calleeaa6a60(a_target, &g_descb04b80, index, 1u);
    }
}
