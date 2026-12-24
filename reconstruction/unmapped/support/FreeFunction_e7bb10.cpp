// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe7bb10 Functione7bb10
// Adapted bodies: none.
#include "FreeFunction_e7bb10.h"

// Reset the entry state under the lock when a validated lookup succeeds.
unsigned Functione7bb10(unsigned id)
{
    Entrye7bb10* entry = nullptr;
    if (!g_readye7bb10)
        return 0x80920005u;
    if (Acquiree7bb10())
        return 0x809200ffu;
    if (Validatee7bb10(id) < 0) {
        Releasee7bb10();
        return 0x80920003u;
    }
    if (!Lookupe7bb10(id, &entry, true))
        Resete7bb10(entry->state);
    Releasee7bb10();
    return 0;
}
