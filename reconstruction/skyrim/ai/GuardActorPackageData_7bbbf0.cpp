// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout is that of the merged headers skyrim/ai/GuardActorPackageData_7bbb50.h and GuardActorPackageData_7bbf70.h, and the handle lookup is used as in the merged unit gamebryo/nianimation/DiveBombSpeedController_8ae830.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bbbf0 GuardActorPackageData::SaveGame
// Adapted bodies: none
#include "GuardActorPackageData_7bbbf0.h"

// Writes the members, the form of the reference the handle names, and the package target when there is one.
void GuardActorPackageData::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    const bool hasTarget = target != nullptr;
    a_buffer->SaveValue(unk08);
    a_buffer->SaveValue(unk14);
    a_buffer->SaveValue(unk10);
    {
        const ObjectRefHandle   handle = targetHandle;
        const RefrPointer18ff80 reference(handle);
        a_buffer->SaveForm(reference.get(), 0);
    }
    a_buffer->SaveValue(unk18);
    a_buffer->SaveValue(unk1C);
    a_buffer->SaveValue(unk20);
    a_buffer->SaveValue(unk30);
    a_buffer->SaveValue(hasTarget);
    if (hasTarget) {
        target->Function4a6380(a_buffer);
    }
}
