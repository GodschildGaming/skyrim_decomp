// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::AdvanceSleepWaitTick, ActorSleepWaitProcesses::SetSystemTimeClock, ActorSleepWaitProcesses::UpdateLowProcessStaticGameTimeValues, ActorSleepWaitProcesses::UpdateHighActors, ActorSleepWaitProcesses::UpdateHighActorMovement, ActorSleepWaitProcesses::UpdateMiddleHighActors, ActorSleepWaitProcesses::UpdateMiddleLowActors, ActorSleepWaitProcesses::UpdateNonHighActors, ActorSleepWaitProcesses::runSchedules: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorSleepWaitPlayer, ActorSleepWaitEffects, ActorSleepWaitProcesses, ActorSleepWaitCalendar, ActorSleepWaitSky, ActorSleepWaitWorld, ActorSleepWaitMain, Actor::SleepWaitInterruptCast, AdvanceEffects, Actor::SleepWaitAdvanceActor, Actor::SleepWaitUpdatePlayer, EndWait, GetSystemTimeClock, FinishTick, GetTimeScale, AdvanceClock, UpdateSky, AdvanceWorld, beforeSchedules, beforeSky, beforeEffects, afterEffects, beforeCountdown, effects, remainingSeconds, beforeWaitFlags, waitFlags, beforeUpdateFlags, updateFlags, sky, g_actorSleepWaitTickSeconds, g_actorSleepWaitProcesses, g_actorSleepWaitCalendar, g_actorSleepWaitPendingSeconds, g_actorSleepWaitWorld, g_actorSleepWaitSkyDelta, g_actorSleepWaitMain: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorSleepWaitCalendar
{
    float GetTimeScale() const;
    void AdvanceClock(float elapsed);
};

struct ActorSleepWaitProcesses
{
    float GetSystemTimeClock() const;
    void SetSystemTimeClock(float time);
    void UpdateLowProcessStaticGameTimeValues();
    void UpdateHighActors(float seconds, bool waiting, void* context);
    void UpdateHighActorMovement(float seconds);
    void UpdateMiddleHighActors(void* context, bool* interrupted, float seconds, bool waiting);
    void UpdateMiddleLowActors(void* context, bool* interrupted, float seconds, bool waiting);
    void UpdateNonHighActors(float seconds, std::uint8_t mode, int waiting);
    void FinishTick();

    std::uint8_t beforeSchedules[0x1E4];
    bool runSchedules;
};

struct ActorSleepWaitSky
{
    void UpdateSky(float delta);
};

struct ActorSleepWaitWorld
{
    std::uint8_t beforeSky[0x100];
    ActorSleepWaitSky* sky;
};

struct ActorSleepWaitMain
{
    void AdvanceWorld(float elapsed);
};

struct ActorSleepWaitEffects
{
    void AdvanceEffects(float elapsed);
};

class Actor
{
public:
    void AdvanceSleepWaitTick();
    void SleepWaitInterruptCast(bool immediate);
    void SleepWaitAdvanceActor(float elapsed);
    void SleepWaitUpdatePlayer(float elapsed);

    std::uint8_t beforeEffects[0xA0];
    ActorSleepWaitEffects effects;
    std::uint8_t afterEffects[0x2B8 - 0xA1];
};

static_assert(sizeof(Actor) == 0x2B8, "Actor base size");

// The wait state extends beyond the base actor and fits the player layout.
struct ActorSleepWaitPlayer : Actor
{
    void EndWait(bool completed);

    std::uint8_t beforeCountdown[0x8F4 - 0x2B8];
    std::uint32_t remainingSeconds;
    std::uint8_t beforeWaitFlags[0xB12 - 0x8F8];
    std::uint8_t waitFlags;
    std::uint8_t beforeUpdateFlags[0xBEC - 0xB13];
    std::uint8_t updateFlags;
};

static_assert(offsetof(ActorSleepWaitPlayer, remainingSeconds) == 0x8F4, "Wait countdown offset");
static_assert(offsetof(ActorSleepWaitPlayer, waitFlags) == 0xB12, "Wait flags offset");
static_assert(offsetof(ActorSleepWaitPlayer, updateFlags) == 0xBEC, "Update flags offset");

extern std::uint32_t g_actorSleepWaitTickSeconds;
extern ActorSleepWaitProcesses* g_actorSleepWaitProcesses;
extern ActorSleepWaitCalendar* g_actorSleepWaitCalendar;
extern std::uint32_t g_actorSleepWaitPendingSeconds;
extern ActorSleepWaitWorld* g_actorSleepWaitWorld;
extern float g_actorSleepWaitSkyDelta;
extern ActorSleepWaitMain* g_actorSleepWaitMain;
