// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c17d0 Function7c17d0
// CI hash: 0x7c17d0 ?Function7c17d0@@YAXPEAUOwner7c17d0@@PEBUSource7c17d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_7c17d0.h"

// Append a timestamped entry with both endpoints at the source position.
void Function7c17d0(Owner7c17d0* owner, const Source7c17d0* source)
{
    auto& entries = owner->entries7c17d0;
    unsigned index = entries.count7c17d0;
    Grow7c17d0(&entries, index + 1);
    auto& entry = entries.data7c17d0[index];
    entry.first7c17d0 = emptyId7c17d0;
    entry.second7c17d0 = emptyId7c17d0;
    entry.started7c17d0 = false;
    entry.enabled7c17d0 = true;
    entry.timestamp7c17d0 = clockSource7c17d0();
    entry.end7c17d0 = source->position7c17d0;
    entry.start7c17d0 = source->position7c17d0;
    entry.kind7c17d0 = 3;
    entry.weight7c17d0 = weight7c17d0;
    Refresh7c17d0(owner);
}
