// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7cb40 Functiond7cb40
// CI hash: 0xd7cb40 ?Functiond7cb40@@YAPEAURecordd7cb40@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_d7cb40.h"

// Copy the prefix, the data block and the trailing record fields.
Recordd7cb40* Functiond7cb40(Recordd7cb40* dst, const Recordd7cb40* src)
{
    CopyPrefixd7cb40(dst, src);
    dst->datad7cb40 = src->datad7cb40;
    dst->valuesd7cb40[0] = src->valuesd7cb40[0];
    dst->valuesd7cb40[1] = src->valuesd7cb40[1];
    dst->valuesd7cb40[2] = src->valuesd7cb40[2];
    dst->valuesd7cb40[3] = src->valuesd7cb40[3];
    dst->valuesd7cb40[4] = src->valuesd7cb40[4];
    dst->valuesd7cb40[5] = src->valuesd7cb40[5];
    dst->valuesd7cb40[6] = src->valuesd7cb40[6];
    dst->valuesd7cb40[7] = src->valuesd7cb40[7];
    dst->valuesd7cb40[8] = src->valuesd7cb40[8];
    dst->coded7cb40 = src->coded7cb40;
    dst->kindd7cb40 = src->kindd7cb40;
    dst->flagsd7cb40 = src->flagsd7cb40;
    return dst;
}
