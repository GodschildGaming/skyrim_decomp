// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a39a0 Function9a39a0
// Adapted bodies: none.
#include "FreeFunction_9a39a0.h"

// Populate response arguments via the stat visitor and send the response.
void Function9a39a0(void* a_params)
{
    ResponseArgsList9a39a0 args;
    StatVisitor9a39a0 visitor(&args);
    ForEachStat9a39a0(&visitor);
    Respond9a39a0(a_params, &args);
}
