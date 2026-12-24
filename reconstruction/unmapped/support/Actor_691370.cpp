// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x691370 Actor::InitiateGetUpPackage
// Adapted bodies: none.
#include "Actor_691370.h"

// Start a get-up package for an eligible actor unless one is already running.
void Actor::InitiateGetUpPackage()
{
    ActorGetUpContext context(0x70);
    if ((g_actorGetUpPlayer->CheckMode() && !(g_actorGetUpPlayer->modeFlags & 1) &&
         !(g_actorGetUpPlayer->playerFlags & 2)) || !process || process->level != 0) {
        RequestGetUp(true);
        return;
    }

    flags |= 0x100;
    if (IsOnMount()) {
        GetUpOnMount();
        return;
    }

    constexpr unsigned getUp = 0x1A;
    constexpr unsigned recoveryMask = 0x1E00000;
    auto* current = process->RunningPackage();
    if ((state & recoveryMask) == 0xC00000 && !CanRecover()) {
        return;
    }
    if ((state & recoveryMask) == 0x600000 || (current && current->kind == getUp) ||
        process->BlocksGetUp() || (state & 0x1C0000) == 0x100000) {
        return;
    }

    auto* package = ActorGetUpPackage::Create(getUp);
    package->flags |= 4u;
    package->flags &= ~2u;

    ActorGetUpLocation location;
    location.SetActor(this);
    package->SetLocation(location);

    ActorGetUpTarget target;
    target.SetKind(0);
// NOTE: GetHandle takes the local handle as an output parameter.
    unsigned handle;
    target.SetHandle(process->GetHandle(handle));
    package->SetTarget(target);
    package->procedure = 0x13;
    process->Prepare();
    table->StartPackage(this, package, true, true);
}
