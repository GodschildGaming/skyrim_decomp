// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through DelayFunctorFactory_c51a0.h).
// Code origin: original reconstruction from the pinned image listing; written from this author's unit for 0xc51a0 (bsscript/ConcreteDelayFunctorFactory_c51a0), same change, with the class, the number and the addresses of this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::g_setScaleFunctorFactory: GUESS(low)
// 0xc8ef0 SkyrimScript::g_setScaleFunctorFactory (initialiser)
// CI hash: 0xc8ef0 ??__Eg_setScaleFunctorFactory@SkyrimScript@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xc51a0 (bsscript/ConcreteDelayFunctorFactory_c51a0).
#include "ConcreteDelayFunctorFactory_c8ef0.h"

namespace SkyrimScript
{
    // Registers the factory under number 11 at start-up; the teardown at 0x17af9d0 removes it.
    static ConcreteDelayFunctorFactory<SetScaleFunctor, 11> g_setScaleFunctorFactory;
}
