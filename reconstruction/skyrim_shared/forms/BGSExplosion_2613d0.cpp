// Source exposure: mixed (community declarations through BGSExplosion.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2613d0 BGSExplosion_2613d0::SetFlags
// CI hash: 0x2613d0 ?SetFlags@BGSExplosion_2613d0@@QEAAXI_N@Z
// Adapted bodies: none.
#include "BGSExplosion_2613d0.h"

// Sets the given flag bits, or clears them when a_set is false.
void BGSExplosion_2613d0::SetFlags(std::uint32_t a_flags, bool a_set)
{
    if (a_set) {
        data.flags |= a_flags;
    } else {
        data.flags &= ~a_flags;
    }
}
