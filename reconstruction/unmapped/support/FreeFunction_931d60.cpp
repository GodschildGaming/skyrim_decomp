// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x931d60 Function931d60

#include "FreeFunction_931d60.h"

// Releases both string arrays on a_self, resets field40, runs singleton cleanup, and removes a_self from g_source3204b30.
void Function931d60(Obj_931d60* a_self)
{
    // NOTE: original function does not check a_self for null.
    a_self->arr10.Clear();
    a_self->arr28.Clear();
    a_self->field40 = -1;
    Cleanup_935ee0(GetSingleton_17eed0());
    Remove_645140(g_source3204b30, a_self);
}
