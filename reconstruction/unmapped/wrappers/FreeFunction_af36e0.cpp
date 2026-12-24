// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaf36e0 Functionaf36e0
// CI hash: 0xaf36e0 ?Functionaf36e0@@YAXPEBUHostaf36e0@@PEAX@Z
// Adapted bodies: none
// Functionaf36e0, Hostaf36e0, idx7c, g_descaf36e0, unk00, Calleeaa6a60: GUESS(low) STANDIN
#include "FreeFunction_af36e0.h"

// Forwards a non-negative host index with a global descriptor and count 1 to the callee
void Functionaf36e0(const Hostaf36e0* a_host, void* a_target)
{
    std::int32_t index = a_host->idx7c;
    if (index >= 0)
    {
        Calleeaa6a60(a_target, &g_descaf36e0, index, 1u);
    }
}
