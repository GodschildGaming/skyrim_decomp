// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x137170 Function137170
// Adapted bodies: none.
#include "FreeFunction_137170.h"

// Transfer the range to an empty destination and clear the source.
Range_137170* Function137170(Range_137170* dest, Range_137170* source)
{
    dest->begin = nullptr;
     dest->end = nullptr;
     dest->limit = nullptr;
     dest->begin = source->begin;
     dest->end = source->end;
     dest->limit = source->limit;
     source->begin = nullptr;
     source->end = nullptr;
     source->limit = nullptr;
     return dest;
}
