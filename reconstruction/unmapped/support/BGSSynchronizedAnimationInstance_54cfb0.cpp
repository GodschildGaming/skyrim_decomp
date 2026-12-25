// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body of the merged unit for 0x551850, the deleting destructor of the same class, checked against this listing.
// SPDX-License-Identifier: CC0-1.0
// participantIndex, handles, resolved, holder, actor: GUESS(low)
// 0x54cfb0 BGSSynchronizedAnimationInstance::~BGSSynchronizedAnimationInstance
// CI hash: 0x54cfb0 ??1BGSSynchronizedAnimationInstance@@UEAA@XZ
// Adapted bodies: BGSSynchronizedAnimationInstance::~BGSSynchronizedAnimationInstance, from unmapped/support/BGSSynchronizedAnimationInstance_551850.cpp
#include "BGSSynchronizedAnimationInstance_54cfb0.h"

// Clears the synchronization flag of every participating actor, then releases the two arrays.
BGSSynchronizedAnimationInstance::~BGSSynchronizedAnimationInstance()
{
    for (unsigned participantIndex = 0; participantIndex < participants.size.count; ++participantIndex) {
        unsigned* const handles = participants.data();
        BGSSynchronizedAnimationInstanceObject* resolved = nullptr;
        BGSSynchronizedAnimationInstanceResolve(handles[participantIndex], resolved);
        BGSSynchronizedAnimationInstancePtr holder{resolved};
        if (holder.value) {
            auto* const actor = holder.value->type == kActorFormType ? holder.value : nullptr;
            if (actor) {
                actor->flags &= ~kSynchronizedFlag;
            }
        }
    }
}
