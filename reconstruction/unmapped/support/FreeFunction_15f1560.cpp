// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15f1560 Function15f1560
// Adapted bodies: none.
#include "FreeFunction_15f1560.h"

// Replace the high color component with the scaled opacity when it changes.
void Function15f1560(Color_15f1560* color, float opacity)
{
    const int oldAlpha = color->packed >> 24;
    const float alpha = opacity * 255.0f;
    if (alpha != oldAlpha)
        color->packed += (static_cast<unsigned>(alpha) << 24) - (static_cast<unsigned>(oldAlpha) << 24);
}
