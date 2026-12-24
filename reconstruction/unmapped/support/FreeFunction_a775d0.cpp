// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa775d0 Functiona775d0
// Adapted bodies: none.
#include "FreeFunction_a775d0.h"

// Format the source and detail fields using empty strings for missing text.
void Functiona775d0(void* context, Sourcea775d0 source, Detaila775d0 detail, int value, void* output)
{
    const char* text = detail.text ? detail.text : g_emptya775d0;
    const int code = detail.code;
    Formata775d0(output, g_formata775d0, context,
        source.name ? source.name : g_emptya775d0, code, text, value);
}
