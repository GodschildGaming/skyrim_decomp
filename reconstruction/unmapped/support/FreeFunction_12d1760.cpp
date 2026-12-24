// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12d1760 Function12d1760
// CI hash: 0x12d1760 ?Function12d1760@@YAPEAURecord_12d1760@@PEAU1@0@Z
// Adapted bodies: none.
#include "FreeFunction_12d1760.h"

// Transfer the range and both blocks, leaving the source range empty.
Record_12d1760* Function12d1760(Record_12d1760* dest, Record_12d1760* src)
{
    dest->tag = src->tag;
    dest->range.first = nullptr;
    dest->range.last = nullptr;
    dest->range.take_12d1760(src->range);
    dest->context = src->context;
    dest->count = src->count;
    dest->flags = src->flags;
    MoveBlock_12d1760(&dest->left, &src->left);
    MoveBlock_12d1760(&dest->right, &src->right);
    dest->owner = src->owner;
    return dest;
}
