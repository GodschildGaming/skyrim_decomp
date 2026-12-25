// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1626380 Function1626380
// Adapted bodies: none
#include "FreeFunction_1626380.h"

// Configure element label text, refresh text node flags, and apply default layout margins.
void Function1626380(Element_1626380* elem)
{
    Rect_1626380 rect = gDefaultRect_1626380;
    elem->ConfigureText(elem->textNode90, LookupLabel_1626380(gLabelKey_1626380), 0x5Du, rect, 0);

    TextNode_1626380* text = elem->textNode90;
    if (text->flagBA != true)
    {
        if (text->refD8)
        {
            text->refD8->Release();
        }
        text->refD8 = nullptr;
        text->flagB9 = true;
        text->flagBA = true;
    }

    LayoutNode_1626380* layout = elem->layoutE0;
    layout->margin6C = 20.0f;
    layout->margin74 = 20.0f;
    layout->margin7C = 20.0f;
    layout->margin84 = 20.0f;
}
