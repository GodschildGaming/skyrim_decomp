// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe925d0 Functione925d0
// Adapted bodies: none
#include "FreeFunction_e925d0.h"

// Dispatch on state35C: states 3 and 4 call FnState34E925d0; state 2 calls FnState2E925d0.
void Functione925d0(ObjectE925d0* a_obj)
{
    const std::uint32_t state = a_obj->state35C;
    if (state == 3U || state == 4U) {
        FnState34E925d0(a_obj, state);
        return;
    }
    if (state == 2U) {
        FnState2E925d0(a_obj, state);
    }
}
