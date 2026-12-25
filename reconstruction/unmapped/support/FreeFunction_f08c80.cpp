// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf08c80 Functionf08c80
// Adapted bodies: none.
#include "FreeFunction_f08c80.h"

// Invokes gCallback_f08c80 over the array at base00 with count0c elements of stride 8 using Functionf08d00.
void Functionf08c80(const Record_f08c80* a_record)
{
    gCallback_f08c80(a_record->base00, a_record->count0c, 8u, &Functionf08d00);
}
