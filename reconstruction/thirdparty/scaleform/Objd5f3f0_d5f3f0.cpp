// Source exposure: mixed (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the part that frees the table follows the merged unit 0xd12570 (unmapped/support/Objd12570)
// SPDX-License-Identifier: CC0-1.0
// 0xd5f3f0 Objd5f3f0::Functiond5f3f0
// CI hash: 0xd5f3f0 ?Functiond5f3f0@Objd5f3f0@@QEAAXXZ
// Adapted bodies: the table part of the compared body, after Objd12570::Functiond12570 in unmapped/support/Objd12570 (this project)
#include "Objd5f3f0_d5f3f0.h"

// Frees the owned table, drops the shared handle, then does the clean-up of the base object.
void Objd5f3f0::Functiond5f3f0()
{
    if (tableB0) {
        g_globalHeap3275ae0->Free(tableB0->data);
        g_globalHeap3275ae0->Free(tableB0);
    }
    if (handle) {
        handle->Release();
    }
    Functiond125c0();
}
