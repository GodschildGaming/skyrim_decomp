// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x799230 Function799230
// CI hash: 0x799230 ?Function799230@@YAXPEAXMPEAM1@Z
// Adapted bodies: none.
#include "FreeFunction_799230.h"

// Read the range and restore both defaults when the endpoints are out of order.
void Function799230(void* source, float duration, float* start, float* end)
{
    if (!ReadValue799230(source, &GetKeys799230()->lower, start))
        *start = 0.0f;
    if (!ReadValue799230(source, &GetKeys799230()->upper, end))
        *end = duration - margin799230;

    if (!(*end > *start)) {
        *start = 0.0f;
        *end = duration - margin799230;
    }
}
