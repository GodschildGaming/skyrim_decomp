// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the scoped lock comes from the merged unit ExtraLargeRefOwnerCells_17fb50; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x292ef0 Function292ef0
// Adapted bodies: none
#include "FreeFunction_292ef0.h"

// Sets a_found when one of the owner cells passes either of the two world checks; stops at the first one, or
// after the first entry when a_found was already set.
void Function292ef0(ExtraLargeRefOwnerCells* a_extra, bool& a_found)
{
    BSSpinLockGuard guard(g_ownerCellLock219e580);
    if (a_extra->ownerCells.size != 0) {
        TESForm** const end = a_extra->ownerCells.data + a_extra->ownerCells.size;
        for (TESForm** form = a_extra->ownerCells.data; form != end; ++form) {
            if (*form != nullptr && (*form)->formType == kCellFormType) {
                TESObjectCELL* const cell = static_cast<TESObjectCELL*>(*form);
                if (g_tes32303b8->Function1a2200(cell, true) || g_tes32303b8->Function1a2100(cell, false)) {
                    a_found = true;
                }
            }
            if (a_found) {
                break;
            }
        }
    }
}
