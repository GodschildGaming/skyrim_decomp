// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SeenData, Func1_1405C1200, Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SeenData::Func1_1405C1200; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x666820 Obj666820::Function666820
// CI hash: 0x666820 ?Function666820@Obj666820@@QEAAX_K@Z
// Adapted bodies: none
#include "Obj666820.h"

void Obj666820::Function666820(std::uint64_t a_arg1)
{
    Callee639f00(a_arg1, &unk08, 0x20, 4, 0);
}
