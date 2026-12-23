// Source exposure: mixed (the pinned image listing; the included shared header draws on the image listing, FO4 PDB hints and a sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x67c1a0 Owner67c1a0::Function67c1a0
// Adapted bodies: none.
// CI hash: 0x67c1a0 ?Function67c1a0@Owner67c1a0@@QEAAXXZ
#include "bscore/AutoMemContext.h"
#include "Owner67c1a0_67c1a0.h"

// When the owner's pointer at 150 is set, calls the helper on it with the thread's allocation
// context switched to kPhaseContext for the length of the call; otherwise does nothing.
void Owner67c1a0::Function67c1a0()
{
    if (unk150) {
        AutoMemContext context(kPhaseContext);
        unk150->Callee7977b0();
    }
}
