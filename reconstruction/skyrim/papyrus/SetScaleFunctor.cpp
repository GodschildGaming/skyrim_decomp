// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa51b00 SkyrimScript::SetScaleFunctor::operator()
// CI hash: 0xa51b00 ??RSetScaleFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: none
#include "SetScaleFunctor.h"

namespace SkyrimScript
{
    // Sets the scale of the reference to unk14. Logs an error when the reference is gone. Returns no value.
    BSScript::Variable SetScaleFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(unk10);
        if (ref) {
            ref->SetScale(unk14);
        } else {
            vm->TraceStack(g_text19a8f88, GetStackID());
        }
        return BSScript::NoneVariable();
    }
}
