// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa42da0 SkyrimScript::DeleteFunctor::operator()
// CI hash: 0xa42da0 ??RDeleteFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: none
#include "DeleteFunctor.h"

namespace SkyrimScript
{
    // Hands the reference to the garbage collector unless it is persistent. Logs an error when the reference is gone.
    // Returns no value.
    BSScript::Variable DeleteFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(unk10);
        if (!ref) {
            vm->TraceStack(g_text19aad80, GetStackID());
        } else if (!ref->IsPersistent()) {
            g_garbageCollector219e5d0->Add(ref.get(), true);
        }
        return BSScript::NoneVariable();
    }
}
