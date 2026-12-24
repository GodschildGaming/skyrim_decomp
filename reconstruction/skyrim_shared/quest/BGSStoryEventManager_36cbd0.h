// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through Keyword_a16010.h, CommonLibSSE-NG).
// Code origin: BGSStoryEventManager::AddEvent is adapted from CommonLibSSE-NG through Keyword_a16010.h; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager::AddEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Community source: BGSStoryEventManager::AddEvent adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (the template wrapper over AddEvent_Impl; MIT, licence notice as in the SPDX line above)
// ChangeRelationshipRankStoryEvent, QuestStartStoryEvent, ActorDialogueStoryEvent, CastMagicStoryEvent, AssaultActorStoryEvent, DeadBodyStoryEvent, ActorHelloStoryEvent, KillActorStoryEvent, TrespassActorStoryEvent, PlayerCuredStoryEvent, PlayerInfectedStoryEvent, NewVoicePowerStoryEvent, ArrestStoryEvent, PlayerAddItemStoryEvent, ChangeLocationStoryEvent, EscapeJailStoryEvent, JailStoryEvent, PayFineStoryEvent, PlayerRemoveItemStoryEvent, ServedTimeStoryEvent, IncreaseLevelStoryEvent, SkillIncreaseStoryEvent, CrimeGoldStoryEvent, CraftItemStoryEvent: GUESS(medium); named after the event each index is registered for
// ChangeRelationshipRankStoryEvent::GetIndex, QuestStartStoryEvent::GetIndex, ActorDialogueStoryEvent::GetIndex, CastMagicStoryEvent::GetIndex, AssaultActorStoryEvent::GetIndex, DeadBodyStoryEvent::GetIndex, ActorHelloStoryEvent::GetIndex, KillActorStoryEvent::GetIndex, TrespassActorStoryEvent::GetIndex, PlayerCuredStoryEvent::GetIndex, PlayerInfectedStoryEvent::GetIndex, NewVoicePowerStoryEvent::GetIndex, ArrestStoryEvent::GetIndex, PlayerAddItemStoryEvent::GetIndex, ChangeLocationStoryEvent::GetIndex, EscapeJailStoryEvent::GetIndex, JailStoryEvent::GetIndex, PayFineStoryEvent::GetIndex, PlayerRemoveItemStoryEvent::GetIndex, ServedTimeStoryEvent::GetIndex, IncreaseLevelStoryEvent::GetIndex, SkillIncreaseStoryEvent::GetIndex, CrimeGoldStoryEvent::GetIndex, CraftItemStoryEvent::GetIndex: GUESS(low); after KeywordStoryEvent::GetIndex
// g_eventId20b3aa4, g_questStartStoryEventIndex20b3ad8, g_actorDialogueStoryEventIndex20b3a70, g_castMagicStoryEventIndex20b3ad4, g_assaultActorStoryEventIndex20b3a64, g_deadBodyStoryEventIndex20b3a98, g_actorHelloStoryEventIndex20b3a74, g_killActorStoryEventIndex20b3a60, g_trespassActorStoryEventIndex20b3ac8, g_playerCuredStoryEventIndex20b3a90, g_playerInfectedStoryEventIndex20b3a8c, g_newVoicePowerStoryEventIndex20b3a94, g_arrestStoryEventIndex20b3ad0, g_playerAddItemStoryEventIndex20b3a7c, g_changeLocationStoryEventIndex20b3a68, g_escapeJailStoryEventIndex20b3ac4, g_jailStoryEventIndex20b3abc, g_payFineStoryEventIndex20b3ab8, g_event20b3a80, g_servedTimeStoryEventIndex20b3ac0, g_increaseLevelStoryEventIndex20b3aa0, g_skillIncreaseStoryEventIndex20b3a9c, g_crimeGoldStoryEventIndex20b3acc, g_craftItemStoryEventIndex20b3a84: GUESS(medium); each holds the index its event got when it was registered
#pragma once

#include "../../skyrim/papyrus/Keyword_a16010.h"

extern std::uint32_t g_eventId20b3aa4;
extern std::uint32_t g_questStartStoryEventIndex20b3ad8;
extern std::uint32_t g_actorDialogueStoryEventIndex20b3a70;
extern std::uint32_t g_castMagicStoryEventIndex20b3ad4;
extern std::uint32_t g_assaultActorStoryEventIndex20b3a64;
extern std::uint32_t g_deadBodyStoryEventIndex20b3a98;
extern std::uint32_t g_actorHelloStoryEventIndex20b3a74;
extern std::uint32_t g_killActorStoryEventIndex20b3a60;
extern std::uint32_t g_trespassActorStoryEventIndex20b3ac8;
extern std::uint32_t g_playerCuredStoryEventIndex20b3a90;
extern std::uint32_t g_playerInfectedStoryEventIndex20b3a8c;
extern std::uint32_t g_newVoicePowerStoryEventIndex20b3a94;
extern std::uint32_t g_arrestStoryEventIndex20b3ad0;
extern std::uint32_t g_playerAddItemStoryEventIndex20b3a7c;
extern std::uint32_t g_changeLocationStoryEventIndex20b3a68;
extern std::uint32_t g_escapeJailStoryEventIndex20b3ac4;
extern std::uint32_t g_jailStoryEventIndex20b3abc;
extern std::uint32_t g_payFineStoryEventIndex20b3ab8;
extern std::uint32_t g_event20b3a80;
extern std::uint32_t g_servedTimeStoryEventIndex20b3ac0;
extern std::uint32_t g_increaseLevelStoryEventIndex20b3aa0;
extern std::uint32_t g_skillIncreaseStoryEventIndex20b3a9c;
extern std::uint32_t g_crimeGoldStoryEventIndex20b3acc;
extern std::uint32_t g_craftItemStoryEventIndex20b3a84;

// The kinds of story events. Only their registered index is known here.
class ChangeRelationshipRankStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_eventId20b3aa4; }
};

class QuestStartStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_questStartStoryEventIndex20b3ad8; }
};

class ActorDialogueStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_actorDialogueStoryEventIndex20b3a70; }
};

class CastMagicStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_castMagicStoryEventIndex20b3ad4; }
};

class AssaultActorStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_assaultActorStoryEventIndex20b3a64; }
};

class DeadBodyStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_deadBodyStoryEventIndex20b3a98; }
};

class ActorHelloStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_actorHelloStoryEventIndex20b3a74; }
};

class KillActorStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_killActorStoryEventIndex20b3a60; }
};

class TrespassActorStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_trespassActorStoryEventIndex20b3ac8; }
};

class PlayerCuredStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_playerCuredStoryEventIndex20b3a90; }
};

class PlayerInfectedStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_playerInfectedStoryEventIndex20b3a8c; }
};

class NewVoicePowerStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_newVoicePowerStoryEventIndex20b3a94; }
};

class ArrestStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_arrestStoryEventIndex20b3ad0; }
};

class PlayerAddItemStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_playerAddItemStoryEventIndex20b3a7c; }
};

class ChangeLocationStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_changeLocationStoryEventIndex20b3a68; }
};

class EscapeJailStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_escapeJailStoryEventIndex20b3ac4; }
};

class JailStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_jailStoryEventIndex20b3abc; }
};

class PayFineStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_payFineStoryEventIndex20b3ab8; }
};

class PlayerRemoveItemStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_event20b3a80; }
};

class ServedTimeStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_servedTimeStoryEventIndex20b3ac0; }
};

class IncreaseLevelStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_increaseLevelStoryEventIndex20b3aa0; }
};

class SkillIncreaseStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_skillIncreaseStoryEventIndex20b3a9c; }
};

class CrimeGoldStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_crimeGoldStoryEventIndex20b3acc; }
};

class CraftItemStoryEvent
{
public:
    static std::uint32_t GetIndex() { return g_craftItemStoryEventIndex20b3a84; }
};
