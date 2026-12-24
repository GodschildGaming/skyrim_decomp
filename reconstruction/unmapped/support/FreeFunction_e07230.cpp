// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe07230 Functione07230
// Adapted bodies: none.
#include "FreeFunction_e07230.h"

// Check whether the last unlinked entry matches all requested attributes.
bool Functione07230(const Statee07230* state, float index, unsigned kind, bool enabled,
                    unsigned mode, unsigned group, unsigned style, float weight)
{
    const auto& history = *state->history;
    if (!static_cast<unsigned>(history.count) || !state->active)
        return false;

    const auto& entry = history.entries[history.count - 1];
    return !entry.link && entry.kind == kind && entry.index == static_cast<unsigned>(index)
        && static_cast<bool>(entry.flags & 1) == enabled && (entry.flags & 6) == mode
        && (entry.flags & 0xc0) == group && (entry.flags & 0x30) == style
        && entry.weight == weight;
}
