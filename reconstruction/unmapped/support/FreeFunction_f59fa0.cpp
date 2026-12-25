// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf59fa0 Functionf59fa0
// Adapted bodies: none
#include "FreeFunction_f59fa0.h"
#include <cfloat>

// Propagate blend weight and timing parameters across all attached blend interpolators.
void Functionf59fa0(InterpList_f59fa0* list, float param08, float param14, float weight)
{
    for (std::uint32_t i = 0u; i < list->count18; ++i)
    {
        InterpEntry_f59fa0* entry = &list->entries20[i];
        BlendData_f59fa0* blend = entry->blend10;
        if (!blend)
        {
            continue;
        }

        std::uint8_t slotIndex = entry->slotIndex18;
        if (blend->activeCount1A == 1u && slotIndex == blend->singleIndex1B)
        {
            blend->weight34 = weight;
        }
        else
        {
            blend->slots20[slotIndex].param18 = weight;
            blend->slots20[slotIndex].param08 = param08;
            blend->slots20[slotIndex].param14 = param14;
            blend->flags18 |= 4u;
            blend->cached38 = -FLT_MAX;
            blend->cached3C = -FLT_MAX;
            blend->cached40 = -FLT_MAX;
        }
    }
}
