// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x347a30 Function347a30
// Adapted bodies: none.
#include "FreeFunction_347a30.h"

// Submit a temporary request using the supplied mode and source key.
bool Function347a30(void* context, Source347a30* source, unsigned mode)
{
    Request347a30 request;
    request.mode = mode;
    request.source = source;
    request.key = source->key;
    request.enabled = false;
    return Submit347a30(context, source, &request);
}
