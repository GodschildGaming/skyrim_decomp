// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through DelayFunctorFactory_c51a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::g_attachAshPileFunctorFactory: GUESS(low)
// 0xc51a0 SkyrimScript::g_attachAshPileFunctorFactory (initialiser)
// CI hash: 0xc51a0 ??__Eg_attachAshPileFunctorFactory@SkyrimScript@@YAXXZ
// Adapted bodies: none.
#include "ConcreteDelayFunctorFactory_c51a0.h"

namespace SkyrimScript
{
    // Registers the factory under number 14 at start-up; the teardown at 0x17ae3c0 removes it.
    static ConcreteDelayFunctorFactory<AttachAshPileFunctor, 14> g_attachAshPileFunctorFactory;
}
