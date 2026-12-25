// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f85d0 Projectile::Manager::Function7f85d0
// Adapted bodies: none
#include "Projectile_7f85d0.h"

// Runs one walk over each of the manager's three handle arrays while its lock is held: the pending projectiles first, then
// the limited ones, then the unlimited ones.
void Projectile::Manager::Function7f85d0()
{
    BSSpinLockGuard guard(projectileLock);
    Function804040(pending, PendingFunctor(), true);
    const ManagerFunctor managerFunctor = { this };
    Function804210(limited, managerFunctor, false);
    Function804210(unlimited, managerFunctor, true);
}
