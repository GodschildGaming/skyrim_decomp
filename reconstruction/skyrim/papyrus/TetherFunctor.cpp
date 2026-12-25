// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa51500 SkyrimScript::TetherFunctor::operator()
// CI hash: 0xa51500 ??RTetherFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: none
#include "TetherFunctor.h"

namespace SkyrimScript
{
    // Passes both references to Function3f83c0. Logs an error when either one is gone. Returns no value.
    BSScript::Variable TetherFunctor::operator()()
    {
        const RefrPointer17ebe0 first(unk10);
        const RefrPointer17ebe0 second(unk14);
        if (first && second) {
            Function3f83c0(first.get(), second.get());
        } else {
            vm->TraceStack(g_text19a8520, GetStackID());
        }
        return BSScript::NoneVariable();
    }
}
