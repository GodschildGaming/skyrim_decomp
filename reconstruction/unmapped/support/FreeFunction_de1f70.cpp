// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xde1f70 Functionde1f70
// Adapted bodies: none
#include "FreeFunction_de1f70.h"

// Restores both vtable pointers on obj and forwards to base cleanup.
void Functionde1f70(DualVtableObjectde1f70* obj)
{
    obj->primaryVtable = g_primaryVtablede1f70;
    obj->secondaryVtable = g_secondaryVtablede1f70;
    BaseCleanupde1f70(obj);
}
