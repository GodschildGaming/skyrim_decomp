// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7df790 Function7df790
// CI hash: 0x7df790 ?Function7df790@@YAMPEBXI@Z
// Adapted bodies: none.
#include "FreeFunction_7df790.h"

// Alternate negative and positive offsets at increasing distances from zero.
float Function7df790(const void*, unsigned index)
{
    const int sign = 2 * static_cast<int>(~index & 1u) - 1;
    return sign * step7df790 * ((index + 1) / 2);
}
