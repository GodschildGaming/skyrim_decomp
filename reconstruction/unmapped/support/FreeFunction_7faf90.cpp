// Source exposure: mixed (the pinned image listing; community headers through TESForm.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7faf90 Function7faf90
// CI hash: 0x7faf90 ?Function7faf90@@YA_NPEBVTESForm@@@Z
// Adapted bodies: none.
#include "FreeFunction_7faf90.h"

// Asks the data handler about the form's identifier.
bool Function7faf90(const TESForm* a_form)
{
    return TESDataHandler::singleton->IsTemporaryFormID(a_form->formID);
}
