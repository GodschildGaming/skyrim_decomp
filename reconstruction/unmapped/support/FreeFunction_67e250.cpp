// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x67e250 Function67e250
// Adapted bodies: none.
#include "FreeFunction_67e250.h"

// Apply a scaled amount to eligible items and report failure.
bool Function67e250(Item67e250* item, int amount, Source67e250* source)
{
    if (!item->descriptor || !Descriptor67e250::HasFlag67e250(item->descriptor->flags, 5))
        return false;
    if (source)
        amount += static_cast<int>(Bonus67e250(&source->bonus));
    int adjusted = static_cast<int>(Adjust67e250(static_cast<float>(amount), g_manager67e250->values.Get67e250(17)));
    return !Apply67e250(g_manager67e250, item, adjusted < 1 ? 1 : adjusted);
}
