// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3f080 Functiond3f080
// Adapted bodies: none.
#include "FreeFunction_d3f080.h"

// Retain shared objects and copy the optional payload with its low flag bit.
Record_d3f080* Functiond3f080(Record_d3f080* dst, const Record_d3f080* src)
{
    if (src->owner)
        src->owner->retain();
    dst->owner = src->owner;
    if (src->references)
        ++*src->references;
    dst->references = src->references;
    auto& link = dst->link;
    link.flags = 0;
    link.object = src->link.object;
    if (link.object)
        link.object->retain();
    link.payload = nullptr;
    if (src->link.payload)
        Attach_d3f080(&link, src->link.payload, src->link.flags & 1);
    return dst;
}
