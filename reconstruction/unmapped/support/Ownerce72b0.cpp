// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xce72b0 Ownerce72b0::~Ownerce72b0
// CI hash: 0xce72b0 ??1Ownerce72b0@@QEAA@XZ
#include "Ownerce72b0.h"

// Takes the pool away from its owner and frees it.
Ownerce72b0::~Ownerce72b0()
{
    if (Threadce72b0* const thread = unk40) {
        thread->Functionce61d0(this);
        TlsSetValue(thread->unk298, nullptr);
    }
}
