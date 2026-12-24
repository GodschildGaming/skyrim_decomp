// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototype from reconstruction/unmapped/support/RagdollFurnitureListener_403a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4041b0 RagdollBody::GetBodyListeners
// CI hash: 0x4041b0 ?GetBodyListeners@RagdollBody@@QEAAPEAURagdollListenerArray@@XZ
// Adapted bodies: none
#include "RagdollBody_4041b0.h"

// Returns the body's second listener list, creating both lists on first use.
RagdollListenerArray* RagdollBody::GetBodyListeners()
{
    if (!extended2B8)
    {
        extended2B8 = new RagdollBodyListeners;
    }
    return &extended2B8->second;
}
