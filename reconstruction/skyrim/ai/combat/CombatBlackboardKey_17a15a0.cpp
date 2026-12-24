// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through BSFixedString.h; CrashLogger PDB names).
// Code origin: original; the static objects are declared with the types the run-time type information records.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_combatBlackboardKey3254a30, g_combatBlackboardKey3254a50, g_combatBlackboardKey3254a40, g_combatBlackboardKey3254a10, g_combatBlackboardKey3254a60, g_combatBlackboardKey3254a20, g_combatBlackboardKey20b9d48, g_combatBlackboardKey20b9e80, g_combatBlackboardKey20b9ea8, g_combatBlackboardKey20b9ee8, g_combatBlackboardKey20b9ff0: GUESS(low)
// CombatMagicCasterDisarm, CombatMagicCasterParalyze, CombatMagicCasterRestore, CombatMagicCasterScript, CombatMagicCasterSummon: CRASHLOGGER_PDB(59818@2026.10.24); cited in comments only, as the likely readers of the keys
// 0x17a15a0 g_combatBlackboardKey3254a30 (teardown)
// CI hash: 0x17a15a0 ??__Fg_combatBlackboardKey3254a30@@YAXXZ
// 0x17a15c0 g_combatBlackboardKey3254a50 (teardown)
// CI hash: 0x17a15c0 ??__Fg_combatBlackboardKey3254a50@@YAXXZ
// 0x17a15e0 g_combatBlackboardKey3254a40 (teardown)
// CI hash: 0x17a15e0 ??__Fg_combatBlackboardKey3254a40@@YAXXZ
// 0x17a1600 g_combatBlackboardKey3254a10 (teardown)
// CI hash: 0x17a1600 ??__Fg_combatBlackboardKey3254a10@@YAXXZ
// 0x17a1620 g_combatBlackboardKey3254a60 (teardown)
// CI hash: 0x17a1620 ??__Fg_combatBlackboardKey3254a60@@YAXXZ
// 0x17a1640 g_combatBlackboardKey3254a20 (teardown)
// CI hash: 0x17a1640 ??__Fg_combatBlackboardKey3254a20@@YAXXZ
// 0x17a1a70 g_combatBlackboardKey20b9d48 (teardown)
// CI hash: 0x17a1a70 ??__Fg_combatBlackboardKey20b9d48@@YAXXZ
// 0x17a1e50 g_combatBlackboardKey20b9e80 (teardown)
// CI hash: 0x17a1e50 ??__Fg_combatBlackboardKey20b9e80@@YAXXZ
// 0x17a2350 g_combatBlackboardKey20b9ea8 (teardown)
// CI hash: 0x17a2350 ??__Fg_combatBlackboardKey20b9ea8@@YAXXZ
// 0x17a2990 g_combatBlackboardKey20b9ee8 (teardown)
// CI hash: 0x17a2990 ??__Fg_combatBlackboardKey20b9ee8@@YAXXZ
// 0x17a2de0 g_combatBlackboardKey20b9ff0 (teardown)
// CI hash: 0x17a2de0 ??__Fg_combatBlackboardKey20b9ff0@@YAXXZ
// Adapted bodies: none.
#include "CombatBlackboardKey_17a15a0.h"

// Guess: read by CombatMagicCasterDisarm.
static CombatBlackboardKey<AITimer> g_combatBlackboardKey3254a30;

// Guess: read by CombatMagicCasterParalyze.
static CombatBlackboardKey<AITimer> g_combatBlackboardKey3254a50;

// Its reader is unknown.
static CombatBlackboardKey<AITimer> g_combatBlackboardKey3254a40;

// Guess: read by CombatMagicCasterRestore.
static CombatBlackboardKey<AITimer> g_combatBlackboardKey3254a10;

// Guess: read by CombatMagicCasterScript.
static CombatBlackboardKey<AITimer> g_combatBlackboardKey3254a60;

// Guess: read by CombatMagicCasterSummon.
static CombatBlackboardKey<AITimer> g_combatBlackboardKey3254a20;

// The readers of the keys below are unknown.
static CombatBlackboardKey<AITimeStamp> g_combatBlackboardKey20b9d48;

static CombatBlackboardKey<AITimer> g_combatBlackboardKey20b9e80;

static CombatBlackboardKey<BSTTuple<TESObjectREFR*, AITimeStamp>> g_combatBlackboardKey20b9ea8;

static CombatBlackboardKey<AITimeStamp> g_combatBlackboardKey20b9ee8;

static CombatBlackboardKey<float> g_combatBlackboardKey20b9ff0;
