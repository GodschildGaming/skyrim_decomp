// Source exposure: mixed (the pinned image listing; through CombatBehaviorThread.h, community declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later
// CombatThreadData55f610: GUESS(low) STANDIN
// g_currentThread_tls_0x6a0: GUESS(low); the thread-local at that offset, declared in the included CombatBehaviorThread.h
// Current55f610, Current889b10, Current89da50, Current8a7e60, Current8d7270: GUESS(low)
// CombatBehaviorThread, CombatBehaviorStack, GetContext: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0); from the included header
#pragma once

#include "CombatBehaviorThread.h"

// Five copies of one accessor, each used by other behaviours; the type each gives back is not known.
class CombatThreadData55f610
{
public:
    static void* Current55f610();
    static void* Current889b10();
    static void* Current89da50();
    static void* Current8a7e60();
    static void* Current8d7270();
};
