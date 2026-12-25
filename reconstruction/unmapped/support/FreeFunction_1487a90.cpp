// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1487a90 Function1487a90
// CI hash: 0x1487a90 ?Function1487a90@@YAPEAUResult_1487a90@@PEAU1@PEBD@Z
// Adapted bodies: none.

#include "FreeFunction_1487a90.h"

// Map recognized names to a tag and clear only the validity flag on failure.
Result_1487a90* Function1487a90(Result_1487a90* result, const char* name)
{
    if (!Compare_1487a90(name, First_1487a90)) {
        result->kind = 1;
        result->valid = true;
        return result;
    }
    if (!Compare_1487a90(name, Second_1487a90)) {
        result->kind = 3;
        result->valid = true;
        return result;
    }
    if (!Compare_1487a90(name, Third_1487a90)) {
        result->kind = 2;
        result->valid = true;
        return result;
    }
    result->valid = false;
    return result;
}
