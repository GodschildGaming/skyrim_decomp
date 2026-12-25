// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa43200 SkyrimScript::SetAngleFunctor::operator()
// 0xa43380 SkyrimScript::SetAngleFunctor::LoadImpl
// CI hash: 0xa43200 ??RSetAngleFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// CI hash: 0xa43380 ?LoadImpl@SetAngleFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "SetAngleFunctor.h"

namespace SkyrimScript
{
    // Turns the reference to unk14 in the place it is in. Logs an error when the reference is gone. Returns no value.
    BSScript::Variable SetAngleFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(unk10);
        if (!ref) {
            vm->TraceStack(g_text19aada0, GetStackID());
        } else {
            const ObjectRefHandle noTarget = g_nullRefHandle219e55c;
            TESObjectCELL* const  cell = ref->parentCell;
            ref->SetPositionPapyrus(noTarget, cell, ref->GetWorldSpace(), ref->data.location, unk14);
        }
        return BSScript::NoneVariable();
    }

    // Reads the base data, then the reference and the three parts of the angle, and stops reading at the first failure.
    // Takes the script machine in either case. Returns whether everything was read.
    bool SetAngleFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, unk10);
        loaded = loaded && a_storage.ReadValue(unk14.x) == 0;
        loaded = loaded && a_storage.ReadValue(unk14.y) == 0;
        loaded = loaded && a_storage.ReadValue(unk14.z) == 0;
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
