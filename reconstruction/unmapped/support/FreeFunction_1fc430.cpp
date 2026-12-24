// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1fc430 Function1fc430
// CI hash: 0x1fc430 ?Function1fc430@@YA?AW4ForEachResult@BSContainer@@AEBQEAVTESForm@@@Z
// Adapted bodies: none
#include "FreeFunction_1fc430.h"

// Visitor over forms: initialises one that is not yet initialised, then carries on.
BSContainer::ForEachResult Function1fc430(TESForm* const& a_form)
{
    if (!a_form->IsInitialized())
    {
        a_form->InitItemImpl();
    }
    return BSContainer::ForEachResult::kContinue;
}
