// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ef960 Function12ef960
// Adapted bodies: none.
#include "FreeFunction_12ef960.h"

// Register a newly initialized object and release any ownership left locally.
void* Function12ef960(void* result, void* a, void* b, void* c, void* d)
{
    Owner12ef960 owner{new (g_allocate12ef960(sizeof(Payload12ef960))) Payload12ef960(a, b, c, d), Release12ef960};
    Register12ef960(GetContext12ef960()->registry, result, &owner);
    return result;
}
