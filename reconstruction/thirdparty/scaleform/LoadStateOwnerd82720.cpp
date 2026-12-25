// Source exposure: mixed (the pinned image listing; through Mutex_e14e40.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd82720 LoadStateOwnerd82720::SetState
// CI hash: 0xd82720 ?SetState@LoadStateOwnerd82720@@QEAAXI@Z
// Adapted bodies: none.
#include "LoadStateOwnerd82720.h"

// Stores the new state under the lock and wakes the threads that wait for it.
void LoadStateOwnerd82720::SetState(std::uint32_t a_state)
{
    const StateLockHolderd82720 held(sync->lock);
    state = a_state;
    sync->changed.NotifyAll();
}
