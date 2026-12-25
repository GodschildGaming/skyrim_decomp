// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa32c80 SkyrimScript::CastFunctor::SaveImpl
// 0xa32d70 SkyrimScript::CastFunctor::LoadImpl
// CI hash: 0xa32c80 ?SaveImpl@CastFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// CI hash: 0xa32d70 ?LoadImpl@CastFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "CastFunctor.h"

namespace SkyrimScript
{
    // Writes the base data, the form ID in unk10 (zero without a form), two references and the form ID of the actor in
    // unk20 (zero when the handle is stale). The actor is looked up even when an earlier write failed. Returns whether
    // everything was written.
    bool CastFunctor::SaveImpl(BSStorage& a_storage) const
    {
        bool          saved = DelayFunctor::SaveImpl(a_storage);
        std::uint32_t formID = 0;
        if (unk10) {
            formID = unk10->formID;
        }
        saved = saved && GameScript::WriteFormIDToSave(a_storage, formID);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, unk18);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, unk1C);
        const ActorPointer2676c0 actor(unk20);
        std::uint32_t            actorID = 0;
        if (actor) {
            actorID = actor->formID;
        }
        return saved && GameScript::WriteFormIDToSave(a_storage, actorID);
    }

    // Reads the base data, then the form ID of the spell, two references and the form ID of an actor, and stops reading
    // at the first failure. A zero ID leaves its member as it was; an ID that is not a spell, or not an actor, counts
    // as a failure. Takes the script machine in either case. Returns whether everything was read.
    bool CastFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool          loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        std::uint32_t formID = 0;
        loaded = loaded && GameScript::ReadFormIDFromSaveNoRemap(a_storage, formID);
        if (loaded && formID) {
            TESForm* const form = TESForm::LookupByID(formID);
            if (form && form->formType == FormType::Spell) {
                unk10 = form;
            } else {
                loaded = false;
            }
        }
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, unk18) && ReadRefHandle_9d1b80(a_storage, unk1C);
        formID = 0;
        loaded = loaded && GameScript::ReadFormIDFromSaveNoRemap(a_storage, formID);
        if (loaded && formID) {
            TESForm* const form = TESForm::LookupByID(formID);
            if (form && form->formType == FormType::ActorCharacter) {
                ActorHandle created;
                unk20 = *static_cast<Actor*>(form)->CreateRefHandle(&created);
            } else {
                loaded = false;
            }
        }
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
