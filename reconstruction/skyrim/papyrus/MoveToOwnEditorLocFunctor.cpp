// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa423e0 SkyrimScript::MoveToOwnEditorLocFunctor::operator()
// CI hash: 0xa423e0 ??RMoveToOwnEditorLocFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: none
#include "MoveToOwnEditorLocFunctor.h"

namespace SkyrimScript
{
    // Passes the reference to Function2dfbd0. Logs an error when the reference is gone. Returns no value.
    BSScript::Variable MoveToOwnEditorLocFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(unk10);
        if (!ref) {
            vm->TraceStack(g_text19aad10, GetStackID());
        } else {
            Function2dfbd0(ref.get(), nullptr, nullptr);
        }
        return BSScript::NoneVariable();
    }
}
