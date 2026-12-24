// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x147e120 (unmapped/support/FreeFunction_147e120).
// SPDX-License-Identifier: CC0-1.0
// 0x147dae0 Function147dae0
// CI hash: 0x147dae0 ?Function147dae0@@YAXPEAUTarget3356370@@@Z
// Adapted bodies: the compared body, from its twin 0x147e120 (unmapped/support/FreeFunction_147e120.cpp).
#include "FreeFunction_147dae0.h"

// Points the record at the shared table, then runs the registered callback on it when the state word and the callback are set.
void Function147dae0(Target3356370* a_self)
{
    if (a_self != nullptr) {
        a_self->unk00 = g_unknown1b1d820;
        if (g_state3356368 != 0) {
            if (g_init3356370 != nullptr) {
                g_init3356370(a_self);
            }
        }
    }
}
