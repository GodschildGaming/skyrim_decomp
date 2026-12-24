// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcfeb0 Functiondcfeb0
// Adapted bodies: none.
#include "FreeFunction_dcfeb0.h"

// Tear down the subobjects and optionally return storage to the selected allocator.
Objectdcfeb0* Functiondcfeb0(Objectdcfeb0* object, unsigned flags)
{
    object->primary = g_primarydcfeb0;
    object->secondary = g_secondarydcfeb0;
    object->base = g_basedcfeb0;
    destroyBasedcfeb0(&object->base);
    object->primary = g_parentdcfeb0;
    object->secondary = g_parentSecondarydcfeb0;
    destroyMemberdcfeb0(object->member);
    destroyParentdcfeb0(object);
    if (flags & 1) {
        if (!(flags & 4))
            g_pooldcfeb0->methods->freeObject(g_pooldcfeb0, object);
        else
            freeSizeddcfeb0(object, sizeof(Objectdcfeb0));
    }
    return object;
}
