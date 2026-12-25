// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x854120 Function854120
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_854120.h"

#include <cfloat>

// Sends a reset event when f48 is active, resets state fields and the global player object, clears non-null items, and runs finish helpers.
void Function854120(Self_854120* a_self)
{
    // NOTE: original function does not check a_self, g_sink_854120, or g_player_854120 for null.
    if (a_self->f48 != -FLT_MAX) {
        Obj_854120* const obj = GetObj_854120(9u);
        SubObj_854120* const sub = obj != nullptr ? &obj->sub20 : nullptr;
        Event_854120 ev;
        ev.target00 = sub;
        ev.type08 = 2u;
        g_sink_854120->vtbl00->Send08(g_sink_854120, &ev, nullptr);
    }

    a_self->f48 = -FLT_MAX;
    a_self->u50 = 0u;
    a_self->p58 = nullptr;
    a_self->u60 = 1u;
    g_player_854120->vtbl00->Reset6A8(g_player_854120, 0u);

    for (std::uint32_t i = 0u; i < a_self->count12; ++i) {
        Item_854120* const item = a_self->items08[i];
        if (item != nullptr) {
            ClearItem_854120(item);
        }
    }

    FinishA_854120(a_self);
    FinishB_854120(a_self);
}
