// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1552190 Function1552190
// Adapted bodies: none.
#include "FreeFunction_1552190.h"

// Restore default settings and mark the changed groups before applying them.
void Function1552190(void* context)
{
    if (source1552190 != 0) {
        source1552190 = 0;
        dirty1552190 |= 0x80;
    }
    if (count1552190 != 1) {
        count1552190 = 1;
        dirty1552190 |= 0x80;
    }
    if (mode1552190 != 3) {
        mode1552190 = 3;
        if (previousMode1552190 != 3)
            dirty1552190 |= 4;
        else
            dirty1552190 &= ~4u;
    }
    if (enabled1552190) {
        enabled1552190 = false;
        dirty1552190 |= 0x100;
    }
    if (option1552190 != 0) {
        option1552190 = 0;
        dirty1552190 |= 0x40;
    }
    Apply1552190(context);
}
