// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe19400 Functione19400
// CI hash: 0xe19400 ?Functione19400@@YAXPEAUContexte19400@@PEAXPEBUValuee19400@@@Z
// Adapted bodies: none.
#include "FreeFunction_e19400.h"

// Dispatch a temporary value while holding a reference to its object.
void Functione19400(Contexte19400* context, void* key, const Valuee19400* source)
{
    Valuee19400 value{0, nullptr};
    value.assigne19400(*source);
    dispatche19400(&context->channel, key, &value);
    value.releaseObjecte19400();
}
