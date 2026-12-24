// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13742e0 Function13742e0
// CI hash: 0x13742e0 Function13742e0
// Adapted bodies: none.
#include "FreeFunction_13742e0.h"

// Write a named entry and emit its text using local storage for an empty range.
extern "C" void Function13742e0(Context13742e0* context, const char* name, const Text13742e0* text)
{
    open13742e0(context, g_key13742e0);
    prepare13742e0(context);
    advance13742e0(context);
    append13742e0(context, name);
    closeText13742e0(context, g_suffix13742e0);

    const char* value = text->data();
    startOutput13742e0(context->output);
    emit13742e0(context->output, g_key13742e0, value);
    finish13742e0(context->output);
}
