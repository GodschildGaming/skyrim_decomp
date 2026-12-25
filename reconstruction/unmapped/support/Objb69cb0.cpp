// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb69cb0 Objb69cb0::CopyFrom
// CI hash: 0xb69cb0 ?CopyFrom@Objb69cb0@@QEAAXPEBVDatab69cb0@@@Z
// CI hash: 0xbadbe0 ?CopyTo@Datab69cb0@@QEBAXPEAVObjb69cb0@@@Z
// 0xbadbe0 Datab69cb0::CopyTo
// Adapted bodies: none.
#include "Objb69cb0.h"

// Takes over the value, the rows and the vector.
void Objb69cb0::CopyFrom(const Datab69cb0* a_source)
{
    value = a_source->value;
    rows = a_source->rows;
    vector = a_source->vector;
}

// Hands over the value, the vector and the rows.
void Datab69cb0::CopyTo(Objb69cb0* a_target) const
{
    a_target->value = value;
    a_target->vector = vector;
    a_target->rows = rows;
}
