// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4f730 Functione4f730
// Adapted bodies: none.
#include "FreeFunction_e4f730.h"

// Replace the buffer contents and notify the view of the change.
void Functione4f730(View_e4f730* view, const char* text, unsigned long long length, bool mode,
    void* context, void* first, void* second, void* third)
{
    Reset_e4f730(view->buffer);
    if (length == ~0ULL)
        length = Length_e4f730(text);
    Write_e4f730(view->buffer, text, length, context, (view->flags & 4) != 0, mode, first, second, third);
    view->dispatch->notify(view, 0x106);
}
