// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1195b60 Derived_1195b60::~Derived_1195b60
// CI hash: 0x1195b60 ??_GDerived_1195b60@@UEAAPEAXI@Z
// Adapted bodies: none
#include "FreeFunction_1195b60.h"

// Rewinds, flushes, and destroys holder10 when present, emitting the deleting destructor.
Derived_1195b60::~Derived_1195b60()
{
    if (holder10 != nullptr) {
        holder10->Rewind();
        Flush_1195b60(&holder10->part08);
        delete holder10;
    }
}
