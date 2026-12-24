// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6160b0 Function6160b0
// Adapted bodies: none.
#include "FreeFunction_6160b0.h"

// Dispatch the input with a temporary request and release its owned data.
bool Function6160b0(void* context, void* input)
{
    Request6160b0 request;
    const bool result = dispatch6160b0(context, input, &request);
    request.clear6160b0();
    return result;
}
