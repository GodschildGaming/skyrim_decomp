// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf8fb50 Functionf8fb50
// Adapted bodies: none.
#include "FreeFunction_f8fb50.h"

// Registers the global callback table once and returns 1 on initialization or 0 if already initialized.
std::uint32_t Functionf8fb50()
{
    if (g_initializedF8fb50 != 0u) {
        return 0u;
    }

    g_initializedF8fb50 = 1u;
    g_slot00F8fb50 = &Callback00F8fb50;
    g_slot01F8fb50 = &Callback01F8fb50;
    g_slot02F8fb50 = &Callback02F8fb50;
    g_slot03F8fb50 = &Callback03F8fb50;
    g_slot04F8fb50 = &Callback04F8fb50;
    g_slot05F8fb50 = &Callback05F8fb50;
    g_slot06F8fb50 = &Callback06F8fb50;
    g_slot07F8fb50 = &Callback07F8fb50;
    g_slot08F8fb50 = &Callback08F8fb50;
    g_slot09F8fb50 = &Callback09F8fb50;
    g_slot10F8fb50 = &Callback10F8fb50;
    g_modeFlagF8fb50 = 8u;
    g_slotNullF8fb50 = nullptr;
    return 1u;
}
