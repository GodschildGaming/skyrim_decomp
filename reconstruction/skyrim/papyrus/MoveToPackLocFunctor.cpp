// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa01410 SkyrimScript::MoveToPackLocFunctor::operator()
// 0xa01580 SkyrimScript::MoveToPackLocFunctor::LoadImpl
// CI hash: 0xa01410 ??RMoveToPackLocFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// CI hash: 0xa01580 ?LoadImpl@MoveToPackLocFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "MoveToPackLocFunctor.h"

namespace SkyrimScript
{
    // Calls Function6867d0 on the actor. Returns no value.
    // NOTE: the null check is inverted in the original. The error branch is only reached when the actor is gone and
    // its process, read through the null pointer, is set, so a missing actor is not caught.
    BSScript::Variable MoveToPackLocFunctor::operator()()
    {
        const ActorPointer18ff80 ref(actor);
        if (!ref && ref->currentProcess) {
            vm->TraceStack(g_text19956c0, GetStackID());
        } else {
            ref->Function6867d0(nullptr);
        }
        return BSScript::NoneVariable();
    }

    // Reads the base data, then the form ID of the actor. The result reports the base data only: an ID that cannot be
    // read, is zero or is not an actor leaves the member as it was. Takes the script machine in either case.
    bool MoveToPackLocFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        const bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        if (loaded) {
            std::uint32_t formID = 0;
            GameScript::ReadFormIDFromSaveNoRemap(a_storage, formID);
            if (formID) {
                TESForm* const form = TESForm::LookupByID(formID);
                if (form && form->formType == FormType::ActorCharacter) {
                    ActorHandle created;
                    actor = *static_cast<Actor*>(form)->CreateRefHandle(&created);
                }
            }
        }
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
