// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x16bbb0 Function16bbb0
// CI hash: 0x16bbb0 ?Function16bbb0@@YAPEAXPEAUList16bbb0@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_16bbb0.h"

// Reads a pointer from the data of the extra record of type 0x77, when there is one.
void* Function16bbb0(List16bbb0* a_list)
{
    Extra16bbb0* extra = Find16bbb0(a_list, 0x77);
    if (extra && extra->data) {
        return extra->data->unk30;
    }
    return nullptr;
}
