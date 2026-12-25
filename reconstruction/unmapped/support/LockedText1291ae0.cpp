// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1291ae0 LockedText1291ae0::Clear
// CI hash: 0x1291ae0 ?Clear@LockedText1291ae0@@QEAAXXZ
// Adapted bodies: none
#include "LockedText1291ae0.h"

// Resets the flag and empties the text, under the lock.
void LockedText1291ae0::Clear()
{
    LockHolder1291ae0 holder(&lock);
    unk38 = false;
    text.Assign(g_emptyText1b58020, 0);
}
