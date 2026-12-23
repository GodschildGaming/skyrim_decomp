// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb5ca0 Functiondb5ca0
// CI hash: 0xdb5ca0 ?Functiondb5ca0@@YAPEAUObjectDb5ca0@@PEAU1@PEAUSourceDb5ca0@@E@Z
// Adapted bodies: none.
#include "FreeFunction_db5ca0.h"

// Initialize both interfaces and attach the item selected from the source.
ObjectDb5ca0* Functiondb5ca0(ObjectDb5ca0* object, SourceDb5ca0* source, unsigned char mode)
{
    InitDb5ca0(object);
    object->primary = g_mainDb5ca0;
    object->secondary.table = &g_tableDb5ca0;
    object->mode = mode;
    void* item = FindDb5ca0(source->item, 5);
    object->secondary.table->attach(&object->secondary, &source->item, item);
    return object;
}
