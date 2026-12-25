// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa42590 SkyrimScript::DamageObjectFunctor::operator()
// 0xa426f0 SkyrimScript::DamageObjectFunctor::LoadImpl
// CI hash: 0xa42590 ??RDamageObjectFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// CI hash: 0xa426f0 ?LoadImpl@DamageObjectFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "DamageObjectFunctor.h"

namespace SkyrimScript
{
    // Damages the object by unk14, through the task queue when a task pool is required. Logs an error when the
    // reference is gone. Returns no value.
    BSScript::Variable DamageObjectFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(unk10);
        if (!ref) {
            vm->TraceStack(g_text19aad60, GetStackID());
        } else if (IsTaskPoolRequired()) {
            g_taskQueue3242650->QueueUpdateDestructibleObject(ref.get(), unk14, true, nullptr);
        } else {
            ref->DamageObject(unk14, true);
        }
        return BSScript::NoneVariable();
    }

    // Reads the base data, then the reference and unk14, and stops reading at the first failure. Takes the script
    // machine in either case. Returns whether everything was read.
    bool DamageObjectFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, unk10);
        loaded = loaded && a_storage.ReadValue(unk14) == 0;
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
