// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1050840 Function1050840
// CI hash: 0x1050840 ?Function1050840@@YA_NPEAUState_1050840@@PEAURecord_1050840@@@Z
// Adapted bodies: none.
#include "FreeFunction_1050840.h"

// Reuse a stored identifier or assign one from the registry and apply changes.
bool Function1050840(State_1050840* state, Record_1050840* record)
{
    bool changed = false;
    Data_1050840* data = state->object ? &state->object->data : nullptr;
    unsigned flags = state->object && data ? data->flags : 0;
    unsigned id = flags >> 16;
    if (!record->id) {
        if (!id) {
            Registry_1050840* registry = g_registry_1050840;
            id = registry->ids[flags & 127];
            if (!id) {
                id = registry->counter = (registry->counter + 1) & 0xffff;
                if (!id)
                    id = registry->counter = 10;
            }
            changed = true;
        }
        record->id = id;
    } else {
        changed = true;
        id = record->id;
    }
    if (changed)
        Apply_1050840(state, id);
    return changed;
}
