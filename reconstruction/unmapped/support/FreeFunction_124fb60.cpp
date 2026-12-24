// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x124fb60 Function124fb60
// Adapted bodies: none.
#include "FreeFunction_124fb60.h"

// Accept pending inactive items or two active items outside mode one.
bool Function124fb60(const void*, const Pair124fb60* pair)
{
    const auto* first = pair->first;
    if (!first->active && first->pending)
        return true;
    const auto* second = pair->second;
    if (!second->active && second->pending)
        return true;
    return first->active && second->active && pair->mode != 1;
}
