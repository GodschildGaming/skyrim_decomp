// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Projectile, Handle3DLoaded: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Projectile::Handle3DLoaded; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x44dae0 Obj44dae0::Function44dae0
// CI hash: 0x44dae0 ?Function44dae0@Obj44dae0@@QEAAX_K@Z
// Adapted bodies: none
#include "Obj44dae0.h"

void Obj44dae0::Function44dae0(std::uint64_t a_arg1)
{
    Callee639f00(a_arg1, &unk10, 4, 4, 0);
}
