// Source exposure: mixed (the pinned image listing; through Mutex_e14e40.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd82ba0 BindStateOwnerd82ba0::SetState
// CI hash: 0xd82ba0 ?SetState@BindStateOwnerd82ba0@@QEAAXII@Z
// Adapted bodies: none.
#include "BindStateOwnerd82ba0.h"

// Stores both values under the lock and wakes the threads that wait for a change.
void BindStateOwnerd82ba0::SetState(std::uint32_t a_frame, std::uint32_t a_state)
{
    const StateLockHolderd82720 held(sync->lock);
    frame = a_frame;
    state = a_state;
    sync->changed.NotifyAll();
}
