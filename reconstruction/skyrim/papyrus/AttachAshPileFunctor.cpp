// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ff400 SkyrimScript::AttachAshPileFunctor::LoadImpl
// CI hash: 0x9ff400 ?LoadImpl@AttachAshPileFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
#include "AttachAshPileFunctor.h"

namespace SkyrimScript
{
    // Reads the base data, then the form ID of the actor and the form ID of the ash object, and stops reading at the
    // first failure. A zero ID leaves its member as it was; an ID that is not an actor, or not a bound object, counts
    // as a failure. Takes the script machine in either case. Returns whether everything was read.
    bool AttachAshPileFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool          loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        std::uint32_t formID = 0;
        loaded = loaded && GameScript::ReadFormIDFromSaveNoRemap(a_storage, formID);
        if (loaded && formID) {
            TESForm* const form = TESForm::LookupByID(formID);
            if (form && form->formType == FormType::ActorCharacter) {
                ActorHandle created;
                targetActor = *static_cast<Actor*>(form)->CreateRefHandle(&created);
            } else {
                loaded = false;
            }
        }
        loaded = loaded && GameScript::ReadFormIDFromSaveNoRemap(a_storage, formID);
        if (loaded && formID) {
            TESForm* const form = TESForm::LookupByID(formID);
            if (form && form->IsBoundObject()) {
                ashObject = static_cast<TESBoundObject*>(form);
            } else {
                loaded = false;
            }
        }
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
