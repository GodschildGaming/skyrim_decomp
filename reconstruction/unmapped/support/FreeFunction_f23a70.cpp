// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf23a70 Functionf23a70
// Adapted bodies: none.
#include "FreeFunction_f23a70.h"

// Convert legacy modes and set flags for modes that depend on attached data.
void Functionf23a70(Recordf23a70* record, unsigned version)
{
    if (version >= 0x0A000106)
        return;

    switch (record->mode) {
    case 0:
        record->mode = 3;
        record->flags = record->data ? 2 : 0;
        break;
    case 1:
        record->mode = 3;
        break;
    case 2:
        record->mode = 0;
        record->flags = record->data ? 2 : 0;
        break;
    case 3:
        record->mode = 2;
        record->flags = record->data ? 2 : 0;
        break;
    case 4:
        record->mode = 2;
        break;
    }
}
