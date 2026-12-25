// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x395970 Function395970
// Adapted bodies: none
#include "FreeFunction_395970.h"

// Copies the two byte fields from src into dst.
void Function395970(Dest395970* dst, const Src395970* src)
{
    // NOTE: original function does not check dst or src for null.
    dst->first = src->first;
    dst->second = src->second;
}
