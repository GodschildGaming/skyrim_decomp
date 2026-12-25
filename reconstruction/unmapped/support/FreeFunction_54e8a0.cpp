// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x54e8a0 Function54e8a0
// Adapted bodies: none
#include "FreeFunction_54e8a0.h"

// Initializes a_out with *a_id, a_first, and a_second, then returns a_out.
// NOTE: original function does not check a_out or a_id for null.
Record_54e8a0* Function54e8a0(Record_54e8a0* a_out, const std::uint32_t* a_id, void* a_first, void* a_second)
{
    a_out->id00 = *a_id;
    a_out->first08 = a_first;
    a_out->second10 = a_second;
    return a_out;
}
