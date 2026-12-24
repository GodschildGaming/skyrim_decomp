// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through DelayFunctorFactory_c51a0.h).
// Code origin: original reconstruction from the pinned image listing; written from this author's unit for 0xc51a0 (bsscript/ConcreteDelayFunctorFactory_c51a0), same change, with the class, the number and the addresses of this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::g_removeItemFunctorFactory: GUESS(low)
// 0xc8dc0 SkyrimScript::g_removeItemFunctorFactory (initialiser)
// CI hash: 0xc8dc0 ??__Eg_removeItemFunctorFactory@SkyrimScript@@YAXXZ
// Adapted bodies: the definition of the static object, from its twin 0xc51a0 (bsscript/ConcreteDelayFunctorFactory_c51a0).
#include "ConcreteDelayFunctorFactory_c8dc0.h"

namespace SkyrimScript
{
    // Registers the factory under number 24 at start-up; the teardown at 0x17af880 removes it.
    static ConcreteDelayFunctorFactory<RemoveItemFunctor, 24> g_removeItemFunctorFactory;
}
