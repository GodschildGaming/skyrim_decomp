// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8dd60 Functiond8dd60
// Adapted bodies: none.
#include "FreeFunction_d8dd60.h"

// Tear down the member and release owned storage before base cleanup.
void Functiond8dd60(Objectd8dd60* object)
{
    object->primary = g_primaryd8dd60;
    object->secondary = g_secondaryd8dd60;
    object->member = g_memberd8dd60;
    destroyMemberd8dd60(&object->member);
    object->primary = g_basePrimaryd8dd60;
    object->secondary = g_baseSecondaryd8dd60;
    g_allocatord8dd60->table->release(g_allocatord8dd60, object->buffer);
    Sharedd8dd60* shared = object->shared;
    if (shared && --shared->refs == 0)
        g_allocatord8dd60->table->release(g_allocatord8dd60, shared);
    destroyBased8dd60(object);
}
