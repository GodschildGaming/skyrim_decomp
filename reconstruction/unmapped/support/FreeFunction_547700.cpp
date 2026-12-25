// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x547700 Function547700
// Adapted bodies: none
#include "FreeFunction_547700.h"

// Copies the fields of src into dst and returns dst.
Record547700* Function547700(Record547700* dst, const Record547700* src)
{
    dst->field00 = src->field00;
    dst->field08 = src->field08;
    dst->field10 = src->field10;
    dst->field14 = src->field14;
    dst->field18 = src->field18;
    return dst;
}
