// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe70840 Ownere70840::Functione70840
// CI hash: 0xe70840 ?Functione70840@Ownere70840@@QEAAXXZ
// Adapted bodies: none
#include "Ownere70840.h"

// Clears the marks of the nodes in both lists.
inline void Ownere70840::ClearMarks()
{
    for (Nodee70840* node = nodes.next; node != &nodes; node = node->next)
    {
        node->marks &= static_cast<std::uint8_t>(~Nodee70840::kSeen);
    }
    RecordUpdates::ClearHighFlags_e9f7a0(&chain);
}

// Counts one call down while unk48 is set, clears the marks when the interval has passed, and notes that the call took place.
void Ownere70840::Functione70840()
{
    Lockere70840 locker(&lock);
    if (unk48 && --countdown == 0)
    {
        countdown = interval;
        ClearMarks();
    }
    unk49 = true;
    unk4A = true;
}
