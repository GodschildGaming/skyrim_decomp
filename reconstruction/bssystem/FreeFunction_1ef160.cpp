// Source exposure: mixed (community headers; the listing of the pinned image; CrashLogger PDB names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original, with the BSTEventSource constructor adapted from CommonLibSSE-NG (Adapted bodies below); the instances are the ones the image holds
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ef160 GetEventSource<TESHarvestedEvent::ItemHarvested>
// CI hash: 0x1ef160 ??$GetEventSource@UItemHarvested@TESHarvestedEvent@@@@YAPEAV?$BSTEventSource@UItemHarvested@TESHarvestedEvent@@@@XZ
// 0x241aa0 GetEventSource<Inventory::Event>
// CI hash: 0x241aa0 ??$GetEventSource@UEvent@Inventory@@@@YAPEAV?$BSTEventSource@UEvent@Inventory@@@@XZ
// 0x280bd0 GetEventSource<BooksRead::Event>
// CI hash: 0x280bd0 ??$GetEventSource@UEvent@BooksRead@@@@YAPEAV?$BSTEventSource@UEvent@BooksRead@@@@XZ
// 0x29d2a0 GetEventSource<LocationCleared::Event>
// CI hash: 0x29d2a0 ??$GetEventSource@UEvent@LocationCleared@@@@YAPEAV?$BSTEventSource@UEvent@LocationCleared@@@@XZ
// 0x39c340 GetEventSource<ObjectiveState::Event>
// CI hash: 0x39c340 ??$GetEventSource@UEvent@ObjectiveState@@@@YAPEAV?$BSTEventSource@UEvent@ObjectiveState@@@@XZ
// 0x3dfec0 GetEventSource<QuestStatus::Event>
// CI hash: 0x3dfec0 ??$GetEventSource@UEvent@QuestStatus@@@@YAPEAV?$BSTEventSource@UEvent@QuestStatus@@@@XZ
// 0x6c0bd0 GetEventSource<ActorKill::Event>
// CI hash: 0x6c0bd0 ??$GetEventSource@UEvent@ActorKill@@@@YAPEAV?$BSTEventSource@UEvent@ActorKill@@@@XZ
// 0x6c0db0 GetEventSource<DisarmedEvent::Event>
// CI hash: 0x6c0db0 ??$GetEventSource@UEvent@DisarmedEvent@@@@YAPEAV?$BSTEventSource@UEvent@DisarmedEvent@@@@XZ
// 0x6c7680 GetEventSource<DragonSoulsGained::Event>
// CI hash: 0x6c7680 ??$GetEventSource@UEvent@DragonSoulsGained@@@@YAPEAV?$BSTEventSource@UEvent@DragonSoulsGained@@@@XZ
// 0x6d1750 GetEventSource<CriticalHit::Event>
// CI hash: 0x6d1750 ??$GetEventSource@UEvent@CriticalHit@@@@YAPEAV?$BSTEventSource@UEvent@CriticalHit@@@@XZ
// 0x6db5e0 GetEventSource<SoulsTrapped::Event>
// CI hash: 0x6db5e0 ??$GetEventSource@UEvent@SoulsTrapped@@@@YAPEAV?$BSTEventSource@UEvent@SoulsTrapped@@@@XZ
// 0x6db6d0 GetEventSource<SpellsLearned::Event>
// CI hash: 0x6db6d0 ??$GetEventSource@UEvent@SpellsLearned@@@@YAPEAV?$BSTEventSource@UEvent@SpellsLearned@@@@XZ
// 0x73b800 GetEventSource<LevelIncrease::Event>
// CI hash: 0x73b800 ??$GetEventSource@UEvent@LevelIncrease@@@@YAPEAV?$BSTEventSource@UEvent@LevelIncrease@@@@XZ
// 0x73b8f0 GetEventSource<SkillIncrease::Event>
// CI hash: 0x73b8f0 ??$GetEventSource@UEvent@SkillIncrease@@@@YAPEAV?$BSTEventSource@UEvent@SkillIncrease@@@@XZ
// 0x76ee80 GetEventSource<LocationDiscovery::Event>
// CI hash: 0x76ee80 ??$GetEventSource@UEvent@LocationDiscovery@@@@YAPEAV?$BSTEventSource@UEvent@LocationDiscovery@@@@XZ
// 0x76f240 GetEventSource<ShoutAttack::Event>
// CI hash: 0x76f240 ??$GetEventSource@UEvent@ShoutAttack@@@@YAPEAV?$BSTEventSource@UEvent@ShoutAttack@@@@XZ
// 0x915620 GetEventSource<ChestsLooted::Event>
// CI hash: 0x915620 ??$GetEventSource@UEvent@ChestsLooted@@@@YAPEAV?$BSTEventSource@UEvent@ChestsLooted@@@@XZ
// 0x915710 GetEventSource<ItemsPickpocketed::Event>
// CI hash: 0x915710 ??$GetEventSource@UEvent@ItemsPickpocketed@@@@YAPEAV?$BSTEventSource@UEvent@ItemsPickpocketed@@@@XZ
// 0x924920 GetEventSource<ItemCrafted::Event>
// CI hash: 0x924920 ??$GetEventSource@UEvent@ItemCrafted@@@@YAPEAV?$BSTEventSource@UEvent@ItemCrafted@@@@XZ
// Adapted bodies: BSTEventSource::BSTEventSource from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTEvent.h (MIT), without its stores to the padding, which the image does not make
// The sources whose event types the community names identify; FreeFunction_285e20.cpp holds the rest.
#include "FreeFunction_1ef160.h"

template BSTEventSource<TESHarvestedEvent::ItemHarvested>* GetEventSource<TESHarvestedEvent::ItemHarvested>();
template BSTEventSource<Inventory::Event>* GetEventSource<Inventory::Event>();
template BSTEventSource<BooksRead::Event>* GetEventSource<BooksRead::Event>();
template BSTEventSource<LocationCleared::Event>* GetEventSource<LocationCleared::Event>();
template BSTEventSource<ObjectiveState::Event>* GetEventSource<ObjectiveState::Event>();
template BSTEventSource<QuestStatus::Event>* GetEventSource<QuestStatus::Event>();
template BSTEventSource<ActorKill::Event>* GetEventSource<ActorKill::Event>();
template BSTEventSource<DisarmedEvent::Event>* GetEventSource<DisarmedEvent::Event>();
template BSTEventSource<DragonSoulsGained::Event>* GetEventSource<DragonSoulsGained::Event>();
template BSTEventSource<CriticalHit::Event>* GetEventSource<CriticalHit::Event>();
template BSTEventSource<SoulsTrapped::Event>* GetEventSource<SoulsTrapped::Event>();
template BSTEventSource<SpellsLearned::Event>* GetEventSource<SpellsLearned::Event>();
template BSTEventSource<LevelIncrease::Event>* GetEventSource<LevelIncrease::Event>();
template BSTEventSource<SkillIncrease::Event>* GetEventSource<SkillIncrease::Event>();
template BSTEventSource<LocationDiscovery::Event>* GetEventSource<LocationDiscovery::Event>();
template BSTEventSource<ShoutAttack::Event>* GetEventSource<ShoutAttack::Event>();
template BSTEventSource<ChestsLooted::Event>* GetEventSource<ChestsLooted::Event>();
template BSTEventSource<ItemsPickpocketed::Event>* GetEventSource<ItemsPickpocketed::Event>();
template BSTEventSource<ItemCrafted::Event>* GetEventSource<ItemCrafted::Event>();
