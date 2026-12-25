// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction; the statement follows the merged unit of 0x13bda0.
// SPDX-License-Identifier: CC0-1.0
// 0x13c850 Function_13c850
// CI hash: 0x13c850 ?Function_13c850@@YAPEAURecord13bda0@@PEAU1@AEAU1@@Z
// Adapted bodies: the compared body, from its twin 0x13bda0 (reconstruction/unmapped/support/FreeFunction_13bda0.cpp)
#include "FreeFunction_13c850.h"

// Moves the source record into the destination storage and returns the new record.
Record13bda0* Function_13c850(Record13bda0* a_destination, Record13bda0& a_source)
{
    return new (a_destination) Record13bda0(std::move(a_source));
}
