// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec49d0 Functionec49d0
// Adapted bodies: none.
#include "FreeFunction_ec49d0.h"

// Returns true when a_ptr falls within [data10, data10 + count08).
bool Functionec49d0(const Objec49d0* a_obj, const Elemec49d0* a_ptr)
{
    const Elemec49d0* begin = a_obj->data10;
    return a_ptr >= begin && a_ptr < begin + a_obj->count08;
}
