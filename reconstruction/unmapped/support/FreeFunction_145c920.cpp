// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x145cf70 (unmapped/support/FreeFunction_145cf70).
// SPDX-License-Identifier: CC0-1.0
// 0x145c920 Function145c920
// CI hash: 0x145c920 ?Function145c920@@YAXPEAUTarget3356370@@@Z
// Adapted bodies: the compared body, from its twin 0x145cf70 (unmapped/support/FreeFunction_145cf70.cpp).
#include "FreeFunction_145c920.h"

// Points the record at the shared table, then runs the registered callback on it when the state word and the callback are set.
void Function145c920(Target3356370* a_self)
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
