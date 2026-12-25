// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc0a60 Functiondc0a60
// Adapted bodies: none.
#include "FreeFunction_dc0a60.h"

// Compare the current node with the query result and release owned references.
bool Functiondc0a60(Ownerdc0a60* owner, void* input)
{
    Querydc0a60 query;
    Pairdc0a60 pair;
    auto result = resolvedc0a60(preparedc0a60(&query, input, callbackdc0a60), &pair, 0);
    bool changed = owner->current != result->first;
    if (!(pair.borrowed & 2))
        dropdc0a60(pair.first);
    pair.first = nullptr;
    if (!(pair.borrowed & 1))
        dropdc0a60(pair.second);
    pair.second = nullptr;
    finishdc0a60(&query);
    return changed;
}
