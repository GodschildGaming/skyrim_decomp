// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa86c30 Functiona86c30
// Adapted bodies: none.
#include "FreeFunction_a86c30.h"

// Forwards member20 along with text48's character buffer and length to Helper114530.
void Functiona86c30(Obja86c30* a_obj)
{
    const Stringa86c30* text = &a_obj->text48;
    const char* data = text->capacity18 < 0x10u ? text->inlineBuf : text->heapPtr;
    Helper114530(&a_obj->member20, data, text->size10);
}
