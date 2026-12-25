// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1277f20 Function1277f20
// Adapted bodies: none
#include "FreeFunction_1277f20.h"

// Initializes out->text from *src, falling back to g_defaultText1277f20 when null.
Wrapper1277f20* Function1277f20(Wrapper1277f20* out, const char* const* src)
{
    const char* text = *src;
    if (text == nullptr) {
        text = g_defaultText1277f20;
    }
    out->text = text;
    return out;
}
