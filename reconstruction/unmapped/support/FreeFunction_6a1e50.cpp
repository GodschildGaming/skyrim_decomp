// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a1e50 Function6a1e50
// CI hash: 0x6a1e50 ?Function6a1e50@@YAXPEAX_N@Z
// Adapted bodies: none.
#include "FreeFunction_6a1e50.h"

// Update the mode or reset the timer and synchronize the enabled flag.
void Function6a1e50(void* source, bool enabled)
{
    auto* record = resolve6a1e50(source);
    if (!record)
        return;
    auto* target = record->kind == 0x3e ? record : nullptr;
    if (!target)
        return;

    if (enabled)
        target->mode = target->link && active6a1e50(target->link) ? 2 : 1;
    else
        target->time = resetTime6a1e50;

    if (enabled)
        target->flags |= 1u << 28;
    else
        target->flags &= ~(1u << 28);
}
