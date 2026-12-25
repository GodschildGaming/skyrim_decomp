// Source exposure: mixed (the pinned image listing; community declarations through GMemoryHeap.h).
// Code origin: adapted from Based3f730 in the merged reconstruction/unmapped/support/Ownerd3f730_d3f730, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd40ce0 Ownerd40ce0::~Ownerd40ce0
// CI hash: 0xd40ce0 ??_GOwnerd40ce0@@UEAAPEAXI@Z
// Adapted bodies: Ownerd40ce0::~Ownerd40ce0 follows Based3f730::~Based3f730 in the merged reconstruction/unmapped/support/Ownerd3f730_d3f730.h.
#include "Ownerd40ce0_d40ce0.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
// Nothing to set up.
Ownerd40ce0::Ownerd40ce0() {}

// Deletes the payload when there is one.
Ownerd40ce0::~Ownerd40ce0()
{
    if (payload) {
        Destroyd40be0(payload, 1);
    }
}
