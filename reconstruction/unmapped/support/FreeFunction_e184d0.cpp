// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe184d0 Functione184d0
// Adapted bodies: none.
#include "FreeFunction_e184d0.h"

// Copy the record payload while balancing references for kind zero.
Record_e184d0* Functione184d0(Record_e184d0* dst, const Record_e184d0* src)
{
    if (!src->kind && src->resource)
        Retain_e184d0(src->resource);
    if (!dst->kind && dst->resource)
        Release_e184d0(dst->resource);

    dst->kind = src->kind;
    dst->resource = src->resource;
    const auto& pos = src->position;
    Point_e184d0 point;
    point.z = pos.z;
    point.y = pos.y;
    point.x = pos.x;
    dst->flags = src->flags;
    dst->position.x = point.x;
    dst->position.y = point.y;
    dst->position.z = point.z;
    const float value = src->value;
    dst->mode = src->mode;
    dst->value = value;
    return dst;
}
