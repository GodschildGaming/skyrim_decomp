// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe48680 Functione48680
// Adapted bodies: none.
#include "FreeFunction_e48680.h"

// Resolve an omitted length, update the buffer and notify its owner.
void Functione48680(OwnerE48680* owner, const char* text, SizeE48680 length, bool option, void* context)
{
    if (length == SizeE48680(-1))
        length = MeasureE48680(text);
    UpdateE48680(owner->buffer, text, length, context, (owner->flags & 4) != 0,
        option, nullptr, nullptr, nullptr);
    owner->ops->notify(owner, 6);
}
