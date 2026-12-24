// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3b6a0 Functione3b6a0
// CI hash: 0xe3b6a0 ?Functione3b6a0@@YAXPEAUList_e3b6a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_e3b6a0.h"

// Release resources in reverse order and free the entry array.
void Functione3b6a0(List_e3b6a0* list)
{
    auto remaining = list->count;
    auto* end = list->entries + remaining;
    if (remaining)
    {
        do
        {
            auto* resource = end[-1].resource;
            if (resource && --resource->references == 0)
            {
                Destroy_e3b6a0(resource);
                g_allocator_e3b6a0->methods->release(g_allocator_e3b6a0, resource);
            }
            --end;
        } while (--remaining);
    }
    g_allocator_e3b6a0->methods->release(g_allocator_e3b6a0, list->entries);
}
