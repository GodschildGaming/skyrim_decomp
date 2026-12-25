// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce9330 Functionce9330
// Adapted bodies: none
#include "FreeFunction_ce9330.h"

// Account for a block node's capacity and splice it into the circular pool list.
void Functionce9330(PoolList_ce9330* list, BlockNode_ce9330* node)
{
    std::uint32_t used = node->used1A;
    list->totalUsed10 += used;
    std::uint32_t capacity = node->capacity18;
    list->totalBytes18 += 0x2000u;
    list->totalFree14 += capacity - used;

    if (list->head00)
    {
        node->next08 = list->head00;
        node->prev00 = list->head00->prev00;
        list->head00->prev00->next08 = node;
        list->head00->prev00 = node;
    }
    else
    {
        node->next08 = node;
        node->prev00 = node;
        list->head00 = node;
    }
}
