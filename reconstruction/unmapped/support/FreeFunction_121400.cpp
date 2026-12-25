// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121400 Function121400
// 0x1218c0 Function1218c0
// 0x121a50 Function121a50
// CI hash: 0x121400 ?Function121400@@YA_JXZ
// CI hash: 0x1218c0 ?Function1218c0@@YA_NXZ
// CI hash: 0x121a50 ?Function121a50@@YA_JXZ
// Adapted bodies: none.
#include "FreeFunction_121400.h"

// Returns the number of elements in the global pointer range.
std::ptrdiff_t Function121400()
{
    return g_range121500.last - g_range121500.first;
}

// Returns true when the global pointer range has unused room after its last element.
bool Function1218c0()
{
    return g_range121500.limit != g_range121500.last;
}

// Returns the number of elements the storage of the global pointer range can hold.
std::ptrdiff_t Function121a50()
{
    return g_range121500.limit - g_range121500.first;
}
