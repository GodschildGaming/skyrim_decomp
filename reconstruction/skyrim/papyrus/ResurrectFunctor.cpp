// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ff500 SkyrimScript::ResurrectFunctor::operator()
// CI hash: 0x9ff500 ??RResurrectFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: none
#include "ResurrectFunctor.h"

namespace SkyrimScript
{
    // Resurrects the actor and resets its inventory; asks for its 3D only when it has some now. Logs an error when the
    // actor is gone. Returns no value.
    BSScript::Variable ResurrectFunctor::operator()()
    {
        const ActorPointer18ff80 ref(actor);
        if (!ref) {
            vm->TraceStack(g_text1994fc8, GetStackID());
        } else {
            ref->Resurrect(true, ref->Get3D2() != nullptr);
        }
        return BSScript::NoneVariable();
    }
}
