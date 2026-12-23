// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x714000 Function714000
// Adapted bodies: none.
#include "FreeFunction_714000.h"

// Reset the process only when the package rejects an eligible subject.
bool Function714000(void* process, Subject714000* subject)
{
    auto package = current714000(process);
    if (!package)
        return false;

    if ((*package)->accepts(package, subject, 0, -1.0f, false) ||
        (subject->flags & 0x3c000) == 0xc000) {
        finish714000(process, true);
        return false;
    }

    reset714000(process, false);
    return true;
}
