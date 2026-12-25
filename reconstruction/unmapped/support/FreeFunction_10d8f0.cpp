// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10d8f0 Function10d8f0
// Adapted bodies: none
#include "FreeFunction_10d8f0.h"

// Compares str00 (defaulting to g_emptyString1b58020 when null) against a_other via g_compare10d8f0.
int Function10d8f0(const Holder10d8f0* a_self, const char* a_other)
{
    const char* lhs = (a_self->str00 != nullptr) ? a_self->str00 : g_emptyString1b58020;
    if (a_other != nullptr) {
        return g_compare10d8f0(lhs, a_other);
    }
    return (a_self->str00 != nullptr) ? 1 : 0;
}
