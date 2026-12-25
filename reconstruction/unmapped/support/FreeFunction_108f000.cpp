// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108f000 Function108f000
// Adapted bodies: none.
#include "FreeFunction_108f000.h"

// Updates enabled78 and dispatches vtable slot 0x90 (on) or 0x78 (off) when listener10 is active.
void Function108f000(Obj108f000* a_obj, bool a_enabled)
{
    if (a_enabled == a_obj->enabled78) {
        return;
    }
    a_obj->enabled78 = a_enabled;
    Listener108f000* const listener = a_obj->listener10;
    if (listener == nullptr || listener->muted1E1 != 0u) {
        return;
    }
    using Fn = void (*)(Listener108f000*);
    if (a_enabled) {
        reinterpret_cast<Fn>(listener->vtable00[0x90 / 8])(listener);
    } else {
        reinterpret_cast<Fn>(listener->vtable00[0x78 / 8])(listener);
    }
}
