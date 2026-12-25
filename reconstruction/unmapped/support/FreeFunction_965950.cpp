// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x965950 Function965950
// Adapted bodies: none
#include "FreeFunction_965950.h"

// When g_singleton_965950 is non-null, notifies its subobject with a static StaticObj_965950 member and resets its state fields.
void Function965950()
{
    if (g_singleton_965950 != nullptr) {
        static StaticObj_965950 s_instance;
        g_singleton_965950->sub30.Vfunc01(&s_instance.field458);
        g_singleton_965950->flag137 = true;
        g_singleton_965950->fieldA0 = 0;
        g_singleton_965950->fieldA4 = 0;
        g_singleton_965950->flag136 = false;
    }
}
