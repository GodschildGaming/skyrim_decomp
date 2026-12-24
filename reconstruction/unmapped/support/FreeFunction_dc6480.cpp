// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc6480 Functiondc6480
// Adapted bodies: none.
#include "FreeFunction_dc6480.h"

// Activate the flag and forward an available entry before releasing it.
void Functiondc6480(Statedc6480* state)
{
    auto flag = state->flag;
    Resetdc6480(flag);
    flag->active = true;
    auto source = state->source;
    if (source && state->count) {
        Entrydc6480* entry;
        auto context = Contextdc6480(state, 0);
        Acquiredc6480(context, &entry, source, -1, false);
        auto value = entry->value;
        Senddc6480(Lookupdc6480(state->source)->receiver, value);
        auto retained = entry;
        if (--retained->refs == 0)
            Releasedc6480(retained);
    }
}
