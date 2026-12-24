// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd17890 Functiond17890
// Adapted bodies: none.
#include "FreeFunction_d17890.h"

// Replace the link and adjust reference counts for owned targets.
void Functiond17890(Link_d17890* link, Target_d17890* target, bool borrowed)
{
    auto* old = link->target;
    if (old && !(link->flags & 1) && (old->countFlags & 0x03ffffff)) {
        --old->countFlags;
        Release_d17890(old);
    }

    link->target = target;
    link->flags = borrowed ? link->flags | 1 : link->flags & ~1;
    if (target && !(link->flags & 1)) {
        target->countFlags = (target->countFlags + 1) & 0x8fffffff;
    }
}
