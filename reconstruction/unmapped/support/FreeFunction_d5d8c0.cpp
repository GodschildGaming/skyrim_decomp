// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd5d8c0 Char_d5d8c0::SetScale9Grid
// Adapted bodies: none
#include "FreeFunction_d5d8c0.h"

// Lazily allocates rectObj, applies scaled bounds, and notifies via OnChanged.
void Char_d5d8c0::SetScale9Grid(float a, float b, float c, float d)
{
    if (rectObj == nullptr) {
        void* const mem = holder->alloc->Alloc(0xC0, 0);
        RectObj_d5d8c0* const created = mem != nullptr ? ConstructRect_e06900(mem) : nullptr;
        if (rectObj != nullptr) {
            rectObj->Release();
        }
        rectObj = created;
    }

    rectObj->SetBounds(a * 20.0f, b * 20.0f, c * 20.0f, d * 20.0f);
    OnChanged();
}
