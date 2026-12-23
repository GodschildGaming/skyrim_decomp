// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0df40 Functiond0df40
// CI hash: 0xd0df40 ?Functiond0df40@@YAPEAUResultd0df40@@PEBUSourced0df40@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_d0df40.h"

// Convert a tagged value, retaining shared data for kind eight.
Resultd0df40* Functiond0df40(const Sourced0df40* source, Resultd0df40* result)
{
    switch (source->kind) {
    case 8: {
        result->active = false;
        auto* shared = source->shared;
        result->shared = shared;
        if (shared) {
            shared->refs = (shared->refs + 1) & 0x8FFFFFFFu;
        }
        result->extra = nullptr;
        if (source->extra) {
            attachd0df40(result, source->extra, source->flags & 1);
        }
        break;
    }
    case 11:
        convertd0df40(source, result);
        break;
    default:
        result->active = false;
        result->shared = nullptr;
        result->extra = nullptr;
    }
    return result;
}
