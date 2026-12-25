// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe18360 Functione18360
// Adapted bodies: none.
#include "FreeFunction_e18360.h"

// Detach listeners and release managed resources before restoring base dispatch.
void Functione18360(Owner_e18360* owner)
{
    owner->operations_e18360 = derived_e18360;
    if (owner->multiple_e18360) {
        for (unsigned i = 0; i < owner->list_e18360->count_e18360; ++i)
            owner->list_e18360->entries_e18360[i]->Detach_e18360(owner);
    } else if (owner->single_e18360) {
        owner->single_e18360->Detach_e18360(owner);
    }
    if (owner->manager_e18360)
        owner->manager_e18360->Remove_e18360(owner->handle_e18360);
    if (owner->second_e18360)
        ReleaseSecond_e18360(owner->second_e18360);
    if (owner->first_e18360)
        ReleaseFirst_e18360(owner->first_e18360);
    owner->operations_e18360 = base_e18360;
}
