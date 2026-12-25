// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x554e20 Function554e20
// Adapted bodies: none.
#include "FreeFunction_554e20.h"

// Queries the owner's target object and triggers Vfunc12 when array population and item check both succeed.
void Function554e20(Owner554e20* a_self)
{
    Target554e20* const target = a_self->Vfunc19();
    ScrapArray554e20    entries;

    if (target->Vfunc4(&entries)) {
        RefPtr554e20 item;
        if (target->Vfunc2(&item) && Check554e20(item.ptr, &entries)) {
            target->Vfunc12();
        }
    }
}
