// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4450 Function12b4450
// Adapted bodies: none.
#include "FreeFunction_12b4450.h"

// Map known names and their alias to canonical strings, preserving unknown names.
const char* Function12b4450(const char* name)
{
    if (!compare12b4450(name, keyA12b4450))
        return resultA12b4450;
    if (!compare12b4450(name, keyB12b4450))
        return resultB12b4450;
    if (!compare12b4450(name, keyC12b4450) || !compare12b4450(name, aliasC12b4450))
        return resultC12b4450;
    if (!compare12b4450(name, keyD12b4450))
        return resultD12b4450;
    return name;
}
