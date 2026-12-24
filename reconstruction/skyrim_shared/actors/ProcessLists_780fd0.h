// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProcessLists_780fd0, StopCombatAndAlarmOnActor: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// StopPlayerAlarms, a_actor, a_keepAlarm, CombatManager_780fd0, StopCombat, AIProcess_780fd0, ClearTarget, EndAlarm, Actor_780fd0, process: GUESS(low)
// PlayerCharacter_780fd0, pursuer, isPursued, SetPursuer: GUESS(low)
// g_combatManager780fd0, g_playerRef780fd0, g_player780fd0: GUESS(low); the globals at 0x3254A78, 0x31DF300 and 0x3230778
// unk000, unk010, unk100, unkB20, unkBE8, unkBEBlow, unkBEBhigh: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// What an actor is doing. No data members: partial view of AIProcess_780fd0.
class AIProcess_780fd0
{
public:
    void ClearTarget(void* a_target);  // callee at 0x6FD9E0
    void EndAlarm(bool a_force);       // callee at 0x6EB4F0
};

// Partial view of Actor_780fd0: the process.
class Actor_780fd0
{
public:
    std::uint64_t     unk000[2];   // 000
    std::uint64_t     unk010[29];  // 010
    AIProcess_780fd0* process;     // 0F8
};
static_assert(offsetof(Actor_780fd0, process) == 0xF8, "process offset");

// Partial view of PlayerCharacter_780fd0: who is after the player.
class PlayerCharacter_780fd0 : public Actor_780fd0
{
public:
    void SetPursuer(void* a_pursuer, void* a_reason);  // callee at 0x75A890

    std::uint64_t unk100[323];     // 100
    void*         pursuer;         // B18
    std::uint64_t unkB20[25];      // B20
    std::uint8_t  unkBE8[3];       // BE8
    std::uint8_t  unkBEBlow : 6;   // BEB
    std::uint8_t  isPursued : 1;   // BEB
    std::uint8_t  unkBEBhigh : 1;  // BEB
};
static_assert(offsetof(PlayerCharacter_780fd0, pursuer) == 0xB18, "pursuer offset");

// Runs the fights. No data members: partial view of CombatManager_780fd0.
class CombatManager_780fd0
{
public:
    void StopCombat(Actor_780fd0* a_actor);  // callee at 0x8522A0
};

extern CombatManager_780fd0*   g_combatManager780fd0;  // 0x3254A78
extern Actor_780fd0*           g_playerRef780fd0;      // 0x31DF300
extern PlayerCharacter_780fd0* g_player780fd0;         // 0x3230778

// The lists of the actors that are processed. No data members: partial view of ProcessLists_780fd0.
class ProcessLists_780fd0
{
public:
    void StopPlayerAlarms();  // callee at 0x781090
    void StopCombatAndAlarmOnActor(Actor_780fd0* a_actor, bool a_keepAlarm);
};
