// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c7060 Function15c7060
// Adapted bodies: none.
#include "FreeFunction_15c7060.h"

// Advances sub190->index90 by one (clamped to count68 - 1) when not skipped and eligible by mode88 or curD0.
void Function15c7060(Obj15c7060* a_obj, bool a_skip)
{
    if (!a_skip && (a_obj->mode88 == 2 || a_obj->curD0 >= a_obj->limitD4)) {
        Sub15c7060* sub = a_obj->sub190;
        const std::int32_t cur = sub->index90;
        const std::int32_t last = sub->count68 - 1;
        const std::int32_t step = cur + 1;
        const std::int32_t next = (step < last) ? step : last;
        if (next != cur) {
            Helper15C51C0(sub, next);
        }
    }
}
