// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa31d90 SkyrimScript::ScrollCastFunctor::LoadImpl
// CI hash: 0xa31d90 ?LoadImpl@ScrollCastFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
#include "ScrollCastFunctor.h"

namespace SkyrimScript
{
    // Reads the base data, then the form ID of the scroll and two references, and stops reading at the first failure. A
    // zero ID leaves unk10 as it was; an ID that is not a scroll counts as a failure. Takes the script machine in
    // either case. Returns whether everything was read.
    bool ScrollCastFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool          loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        std::uint32_t formID = 0;
        loaded = loaded && GameScript::ReadFormIDFromSaveNoRemap(a_storage, formID);
        if (loaded && formID) {
            TESForm* const form = TESForm::LookupByID(formID);
            if (form && form->formType == FormType::Scroll) {
                unk10 = form;
            } else {
                loaded = false;
            }
        }
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, unk18) && ReadRefHandle_9d1b80(a_storage, unk1C);
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
