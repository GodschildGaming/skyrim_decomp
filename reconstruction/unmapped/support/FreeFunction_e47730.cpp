// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe47730 Functione47730
// Adapted bodies: none.
#include "FreeFunction_e47730.h"

// Drop the two shared resources before releasing the stream and handle.
void Functione47730(Ownere47730* owner)
{
    drope47730(owner->second);
    drope47730(owner->first);
    if (owner->stream)
        releasee47730(owner->stream);
    if (owner->handle)
        closee47730(owner->handle);
}
