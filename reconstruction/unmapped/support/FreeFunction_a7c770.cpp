// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7c770 Functiona7c770
// Adapted bodies: none.
#include "FreeFunction_a7c770.h"

// Destroy the message before releasing the base error payload.
void Functiona7c770(Errora7c770* error)
{
    error->table = g_errorTablea7c770;
    error->message.~basic_string();
    error->table = g_baseTablea7c770;
    destroyPayloada7c770(error->payload);
}
