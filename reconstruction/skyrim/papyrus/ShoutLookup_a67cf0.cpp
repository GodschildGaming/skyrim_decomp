// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa67cf0 ShoutLookup_a67cf0::FindShout
// CI hash: 0xa67cf0 ?FindShout@ShoutLookup_a67cf0@@QEAAPEAVTESForm@@I@Z
// Adapted bodies: none
#include "ShoutLookup_a67cf0.h"

// Tries the local part of the ID in every file and returns the first shout found, or null.
TESForm* ShoutLookup_a67cf0::FindShout(std::uint32_t a_id)
{
    TESForm* result = nullptr;
    for (std::uint32_t file = 0; !result && file <= kLastFile; ++file) {
        TESForm* const form = TESForm::LookupByID((a_id & kLocalIDMask) | (file << kFileShift));
        if (form && form->formType == FormType::Shout) {
            result = form;
        }
    }
    return result;
}
