// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x16bb70 Function16bb70
// CI hash: 0x16bb70 ?Function16bb70@@YAPEAXPEAUList16bb70@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_16bb70.h"

// Reads a pointer from the data of the extra record of type 0x77, when there is one.
void* Function16bb70(List16bb70* a_list)
{
    Extra16bb70* extra = Find16bb70(a_list, 0x77);
    if (extra && extra->data) {
        return extra->data->unk28;
    }
    return nullptr;
}
