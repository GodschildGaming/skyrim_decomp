// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7ff130 Function7ff130
// Adapted bodies: none.
#include "FreeFunction_7ff130.h"

// Read the primary value or select a fallback using the alternate flag.
void* Function7ff130(const Context_7ff130* context)
{
    if (context->source)
        return context->source->value;
    if (context->fallback)
        return Resolve_7ff130(context->fallback, (context->flags & (1u << 28)) != 0);
    return nullptr;
}
