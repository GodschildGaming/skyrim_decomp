// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1258 Function1258
// Recipe: reconstruction/recipes/o2-os.json
// Adapted bodies: none
#include "FreeFunction_1258.h"

// Clears val28, releases and clears handle18 if non-null via g_releaseFn1258, then clears ptr10 and resets val20 and val24.
// NOTE: dereferences a_self without a null check.
void Function1258(Owner1258* a_self)
{
    a_self->val28 = 0u;
    if (a_self->handle18 != nullptr) {
        g_releaseFn1258(a_self->handle18);
        a_self->handle18 = nullptr;
    }
    a_self->ptr10 = nullptr;
    a_self->val20 = 7u;
    a_self->val24 = 1u;
}
