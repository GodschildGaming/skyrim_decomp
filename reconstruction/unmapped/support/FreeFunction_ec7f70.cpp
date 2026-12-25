// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec7f70 Functionec7f70
// Adapted bodies: none.
#include "FreeFunction_ec7f70.h"

#include <new>

// Lazily constructs the global singleton instance in static storage if not yet initialized.
void Functionec7f70()
{
    if (g_instanceEc7f70 == nullptr) {
        g_instanceEc7f70 = ::new (&g_storageEc7f70.instance) SingletonEc7f70();
    }
}
