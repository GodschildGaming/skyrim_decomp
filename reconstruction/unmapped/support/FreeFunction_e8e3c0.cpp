// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe8e3c0 Functione8e3c0
// Adapted bodies: none.
#include "FreeFunction_e8e3c0.h"

// Append a point when either coordinate increases and return the latest index.
unsigned Functione8e3c0(Historye8e3c0* state, const Pointe8e3c0* point)
{
    if (point->y > state->last.y || point->x > state->last.x) {
        state->last = *point;
        auto& history = state->history;
        const auto page = history.count >> 10;
        if (page >= history.capacity)
            Growe8e3c0(&history, page);
        history.pages[page][history.count & 1023] = state->last;
        ++history.count;
    }
    return static_cast<unsigned>(state->history.count) - 1;
}
