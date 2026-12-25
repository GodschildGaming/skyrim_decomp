// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x527b60 Function527b60
// Adapted bodies: none.
#include "FreeFunction_527b60.h"

// Append the source and hold a reference to the object identified by its signed displacement.
void Function527b60(List_527b60* list, char* cursor)
{
// The cursor points into a buffer containing the source and its referenced object.
    void* base = cursor;
    auto source = static_cast<Source_527b60*>(base);
    void* target = cursor + source->displacement_527b60;
    unsigned index;
    {
        Adapter_527b60 adapter(list);
        index = append_527b60(&list->count_527b60, adapter,
            list->capacity_527b60 & 0x7fffffff, sizeof(Entry_527b60));
    }
    if (index == ~0u)
        return;

    Entry_527b60* entries = list->capacity_527b60 < 0 ? list->embedded_527b60 : list->heap_527b60;
    Entry_527b60* destination = entries + index;
    Reference_527b60 reference(target);
    new (destination) Entry_527b60(source, reference);
}
