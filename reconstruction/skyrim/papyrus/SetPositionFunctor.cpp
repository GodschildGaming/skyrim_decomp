// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa42f60 SkyrimScript::SetPositionFunctor::operator()
// 0xa430e0 SkyrimScript::SetPositionFunctor::LoadImpl
// CI hash: 0xa42f60 ??RSetPositionFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// CI hash: 0xa430e0 ?LoadImpl@SetPositionFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "SetPositionFunctor.h"

namespace SkyrimScript
{
    // Moves the reference to newPosition in the cell and world space it is in. Logs an error when the reference is
    // gone. Returns no value.
    BSScript::Variable SetPositionFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(objectToMove);
        if (!ref) {
            vm->TraceStack(g_text19aad10, GetStackID());
        } else {
            const ObjectRefHandle noTarget = g_nullRefHandle219e55c;
            TESObjectCELL* const  cell = ref->parentCell;
            ref->SetPositionPapyrus(noTarget, cell, ref->GetWorldSpace(), newPosition, ref->data.angle);
        }
        return BSScript::NoneVariable();
    }

    // Reads the base data, then the reference and the three parts of the position, and stops reading at the first
    // failure. Takes the script machine in either case. Returns whether everything was read.
    bool SetPositionFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, objectToMove);
        loaded = loaded && a_storage.ReadValue(newPosition.x) == 0;
        loaded = loaded && a_storage.ReadValue(newPosition.y) == 0;
        loaded = loaded && a_storage.ReadValue(newPosition.z) == 0;
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
