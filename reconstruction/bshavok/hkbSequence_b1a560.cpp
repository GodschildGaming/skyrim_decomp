// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1a560 hkbSequence::CreateInternalState
// CI hash: 0xb1a560 ?CreateInternalState@hkbSequence@@UEAAPEAVhkReferencedObject@@XZ
// Adapted bodies: none.
#include "hkbSequence_b1a560.h"

// A fresh state for this sequence.
hkReferencedObject* hkbSequence::CreateInternalState()
{
    return new hkbSequenceInternalState;
}
