// Source exposure: mixed (CrashLogger PDB names; community declarations and Fallout sibling material in the included headers, only declarations used; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTerrainEffect, Update_140453E30, Update: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSTerrainEffect::Update_140453E30; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4b7820 Obj4b7820::Function4b7820
// CI hash: 0x4b7820 ?Function4b7820@Obj4b7820@@QEAAIM@Z
// Adapted bodies: none.
#include "Obj4b7820.h"

std::uint32_t Obj4b7820::Function4b7820(float a_arg1)
{
    Local4b7820 local;
    if (unk88 != nullptr)
    {
        PtrA4b7820* const result = Calleeeeb7a0(unk88, &g_unk4b7820_0);
        if (result != nullptr && result->unk50->unk00 != 0)
        {
            local.unk04 = 1;
            unk20 = a_arg1 + unk20;
            local.unk00 = g_unk4b7820_1;
            unk88->Vfunc25(&local);
            Callee4b7c60(this, &unk70);
            Callee4b7de0(this);
        }
        return unk24;
    }
    return unk24;
}
