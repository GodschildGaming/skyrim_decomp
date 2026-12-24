// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1608050 Function1608050
// Adapted bodies: none.
#include "FreeFunction_1608050.h"

// Prepare a missing surface and refresh its white tint with the requested opacity.
void Function1608050(View1608050* view, float opacity)
{
    Update1608050(view, opacity);
    if (view->source > 0 && !view->surface)
        Prepare1608050(view);
    if (view->surface && view->enabled) {
        Color1608050 color;
        color.alpha = static_cast<unsigned char>(static_cast<int>(opacity * 255.0f));
        color.red = color.green = color.blue = 255;
        view->surface->methods->setColor(view->surface, &color, 0, -1);
        view->surface->methods->refresh(view->surface);
    }
}
