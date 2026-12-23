// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f4720 Function6f4720
// Adapted bodies: none.
#include "FreeFunction_6f4720.h"

// Detach the resource, release its reference and clear the associated state.
void Function6f4720(Owner_6f4720* owner)
{
    if (!owner->state_6f4720) {
        return;
    }
    auto* resource = owner->state_6f4720->resource_6f4720;
    if (resource) {
        owner->state_6f4720->resource_6f4720 = nullptr;
// Only the last owner destroys the resource.
        if (_InterlockedExchangeAdd(&resource->references_6f4720, -1) == 1) {
            Destroy_6f4720(resource);
            Release_6f4720(resource, sizeof(Resource_6f4720));
        }
    }
    owner->state_6f4720->count_6f4720 = 0;
    owner->state_6f4720->pending_6f4720 = false;
    owner->state_6f4720->active_6f4720 = false;
}
