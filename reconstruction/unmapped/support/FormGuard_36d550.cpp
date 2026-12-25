// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x36d550 FormGuard_36d550::~FormGuard_36d550
// CI hash: 0x36d550 ??1FormGuard_36d550@@QEAA@XZ
// Adapted bodies: none.
#include "FormGuard_36d550.h"

// Hands a temporary form of the one type back to the manager.
FormGuard_36d550::~FormGuard_36d550()
{
    TESForm* const temporary = form;
    if (temporary && temporary->IsTemporaryFormID() && temporary->formType == kFormType) {
        g_manager219e588->Discard63f650(temporary);
    }
}
