// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe24f40 Functione24f40
// Adapted bodies: none.
#include "FreeFunction_e24f40.h"

// Copy the record fields while preserving the destination prefix and alignment gaps.
Record_e24f40* Functione24f40(Record_e24f40* dest, const Record_e24f40* source)
{
    dest->first = source->first;
    dest->field28 = source->field28;
    dest->field2c = source->field2c;
    dest->field30 = source->field30;
    dest->flag34 = source->flag34;
    dest->field38 = source->field38;
    dest->field3c = source->field3c;
    dest->field40 = source->field40;
    dest->field44 = source->field44;
    dest->field48 = source->field48;
    dest->field4c = source->field4c;
    dest->field50 = source->field50;
    dest->field54 = source->field54;
    dest->field58 = source->field58;
    dest->field5c = source->field5c;
    dest->field60 = source->field60;
    dest->field64 = source->field64;
    dest->field68 = source->field68;
    dest->field6c = source->field6c;
    dest->field70 = source->field70;
    dest->field74 = source->field74;
    dest->field78 = source->field78;
    dest->field7c = source->field7c;
    dest->field80 = source->field80;
    dest->flag84 = source->flag84;
    return dest;
}
