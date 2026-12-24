// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1281140 Function1281140
// CI hash: 0x1281140 ?Function1281140@@YAPEAURecord_1281140@@PEAU1@0@Z
// Adapted bodies: none.
#include "FreeFunction_1281140.h"

// Transfer the range and both blocks, leaving the source range empty.
Record_1281140* Function1281140(Record_1281140* dest, Record_1281140* src)
{
    dest->tag = src->tag;
    dest->range.first = nullptr;
    dest->range.last = nullptr;
    dest->range.take_1281140(src->range);
    dest->context = src->context;
    dest->count = src->count;
    dest->flags = src->flags;
    MoveBlock_1281140(&dest->left, &src->left);
    MoveBlock_1281140(&dest->right, &src->right);
    dest->owner = src->owner;
    return dest;
}
