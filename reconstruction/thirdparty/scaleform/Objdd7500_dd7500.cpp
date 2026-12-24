// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0xd5f3f0 (thirdparty/scaleform/Objd5f3f0_d5f3f0), this author's own unit in the same change
// SPDX-License-Identifier: CC0-1.0
// 0xdd7500 Objdd7500::Functiondd7500
// CI hash: 0xdd7500 ?Functiondd7500@Objdd7500@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0xd5f3f0 (thirdparty/scaleform/Objd5f3f0_d5f3f0)
#include "Objdd7500_dd7500.h"

// Frees the owned table, drops the shared handle, then does the clean-up of the base object.
void Objdd7500::Functiondd7500()
{
    if (tableA8) {
        g_globalHeap3275ae0->Free(tableA8->data);
        g_globalHeap3275ae0->Free(tableA8);
    }
    if (handle) {
        handle->Release();
    }
    Functiond125c0();
}
