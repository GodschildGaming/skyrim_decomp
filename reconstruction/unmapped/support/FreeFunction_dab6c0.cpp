// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdab6c0 Functiondab6c0
// Adapted bodies: none
#include "FreeFunction_dab6c0.h"

// Rebinds a_self's weak proxy and cached value to a_src, or clears both when a_src is null.
void Functiondab6c0(Ownerdab6c0* a_self, Sourcedab6c0* a_src)
{
    if (a_src) {
        Proxydab6c0* proxy = a_src->proxyD0;
        if (!proxy) {
            proxy = a_src->CreateProxy();
        }
        a_self->proxy70.Reset(proxy);
        a_self->val68 = a_src->GetValue();
    } else {
        a_self->val68 = nullptr;
        a_self->proxy70.Clear();
    }
}
