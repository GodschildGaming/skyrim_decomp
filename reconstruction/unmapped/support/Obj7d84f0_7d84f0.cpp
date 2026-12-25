// Source exposure: mixed (the pinned image listing; community headers through reconstruction/skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7d84f0 Obj7d84f0::Contains
// CI hash: 0x7d84f0 ?Contains@Obj7d84f0@@QEAA_NAEBI@Z
// 0x7d8b60 Obj7d84f0::Dump
// CI hash: 0x7d8b60 ?Dump@Obj7d84f0@@QEAAXAEAVObj7d84f0Output@@AEBI@Z
// Adapted bodies: none.
#include "Obj7d84f0_7d84f0.h"

// Tells whether an entry has this handle.
bool Obj7d84f0::Contains(const std::uint32_t& a_handle)
{
    bool found = false;
    Obj7d84f0Guard guard(lock);
    for (std::uint32_t i = 0; i < count && !found; ++i) {
        if (entries[i].handle == a_handle) {
            found = true;
        }
    }
    return found;
}

// Writes the editor ID of the form of each entry that has this handle.
void Obj7d84f0::Dump(Obj7d84f0Output& a_output, const std::uint32_t& a_handle)
{
    Obj7d84f0Guard guard(lock);
    for (std::uint32_t i = 0; i < count; ++i) {
        const Obj7d84f0Entry& entry = entries[i];
        if (entry.handle == a_handle) {
            const TESForm* form = entry.form;
            a_output.Print(0, 1, gObj7d84f0Format, form->GetFormEditorID());
        }
    }
}
