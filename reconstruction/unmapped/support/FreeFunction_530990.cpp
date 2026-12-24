// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x530990 Function530990
// Adapted bodies: none.
#include "FreeFunction_530990.h"

static inline unsigned Handle530990(Ref530990* ref)
{
    if (ref && !(ref->flags & 0x3ff))
        return g_invalid530990;
    unsigned result;
    Resolve530990(&result, ref);
    return result;
}

// Resolve both references and store their handles with the supplied values.
Pair530990* Function530990(Pair530990* out, Ref530990* a, Ref530990* b, unsigned kind, unsigned value)
{
    out->first = 0;
    out->second = 0;
    out->first = Handle530990(a);
    out->second = Handle530990(b);
    out->kind = kind;
    out->value = value;
    return out;
}
