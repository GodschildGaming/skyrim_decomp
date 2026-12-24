// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfb190 Functioncfb190
// Adapted bodies: none.
#include "FreeFunction_cfb190.h"

// Store the record metadata, six points and color.
void Functioncfb190(Record_cfb190* record, unsigned kind, void* owner,
    Vector_cfb190 a, Vector_cfb190 b, Vector_cfb190 c,
    Vector_cfb190 d, Vector_cfb190 e, Vector_cfb190 f,
    Color_cfb190 color)
{
    record->points[0] = a;
    record->kind = kind;
    record->owner = owner;
    record->points[1] = b;
    record->points[2] = c;
    record->points[3] = d;
    record->points[4] = e;
    record->points[5] = f;
    record->color = color;
}
