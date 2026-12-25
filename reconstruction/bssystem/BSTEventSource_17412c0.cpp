// Source exposure: mixed (community headers; the listing of the pinned image; CrashLogger PDB names), all through FreeFunction_1ef160.h.
// Code origin: original; the instances are the ones the image holds
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17412c0 GetEventSource<TESHarvestedEvent::ItemHarvested>::source (teardown)
// CI hash: 0x17412c0 ??__Fsource@?1???$GetEventSource@UItemHarvested@TESHarvestedEvent@@@@YAPEAV?$BSTEventSource@UItemHarvested@TESHarvestedEvent@@@@XZ@YAXXZ
// 0x1743710 GetEventSource<Inventory::Event>::source (teardown)
// CI hash: 0x1743710 ??__Fsource@?1???$GetEventSource@UEvent@Inventory@@@@YAPEAV?$BSTEventSource@UEvent@Inventory@@@@XZ@YAXXZ
// 0x1746b10 GetEventSource<BooksRead::Event>::source (teardown)
// CI hash: 0x1746b10 ??__Fsource@?1???$GetEventSource@UEvent@BooksRead@@@@YAPEAV?$BSTEventSource@UEvent@BooksRead@@@@XZ@YAXXZ
// 0x1747e00 GetEventSource<LocationCleared::Event>::source (teardown)
// CI hash: 0x1747e00 ??__Fsource@?1???$GetEventSource@UEvent@LocationCleared@@@@YAPEAV?$BSTEventSource@UEvent@LocationCleared@@@@XZ@YAXXZ
// 0x174b380 GetEventSource<ObjectiveState::Event>::source (teardown)
// CI hash: 0x174b380 ??__Fsource@?1???$GetEventSource@UEvent@ObjectiveState@@@@YAPEAV?$BSTEventSource@UEvent@ObjectiveState@@@@XZ@YAXXZ
// 0x174c560 GetEventSource<QuestStatus::Event>::source (teardown)
// CI hash: 0x174c560 ??__Fsource@?1???$GetEventSource@UEvent@QuestStatus@@@@YAPEAV?$BSTEventSource@UEvent@QuestStatus@@@@XZ@YAXXZ
// 0x1798960 GetEventSource<ActorKill::Event>::source (teardown)
// CI hash: 0x1798960 ??__Fsource@?1???$GetEventSource@UEvent@ActorKill@@@@YAPEAV?$BSTEventSource@UEvent@ActorKill@@@@XZ@YAXXZ
// 0x1798ae0 GetEventSource<DisarmedEvent::Event>::source (teardown)
// CI hash: 0x1798ae0 ??__Fsource@?1???$GetEventSource@UEvent@DisarmedEvent@@@@YAPEAV?$BSTEventSource@UEvent@DisarmedEvent@@@@XZ@YAXXZ
// 0x17997c0 GetEventSource<DragonSoulsGained::Event>::source (teardown)
// CI hash: 0x17997c0 ??__Fsource@?1???$GetEventSource@UEvent@DragonSoulsGained@@@@YAPEAV?$BSTEventSource@UEvent@DragonSoulsGained@@@@XZ@YAXXZ
// 0x1799a80 GetEventSource<CriticalHit::Event>::source (teardown)
// CI hash: 0x1799a80 ??__Fsource@?1???$GetEventSource@UEvent@CriticalHit@@@@YAPEAV?$BSTEventSource@UEvent@CriticalHit@@@@XZ@YAXXZ
// 0x1799bb0 GetEventSource<SoulsTrapped::Event>::source (teardown)
// CI hash: 0x1799bb0 ??__Fsource@?1???$GetEventSource@UEvent@SoulsTrapped@@@@YAPEAV?$BSTEventSource@UEvent@SoulsTrapped@@@@XZ@YAXXZ
// 0x1799c70 GetEventSource<SpellsLearned::Event>::source (teardown)
// CI hash: 0x1799c70 ??__Fsource@?1???$GetEventSource@UEvent@SpellsLearned@@@@YAPEAV?$BSTEventSource@UEvent@SpellsLearned@@@@XZ@YAXXZ
// 0x179aa90 GetEventSource<LevelIncrease::Event>::source (teardown)
// CI hash: 0x179aa90 ??__Fsource@?1???$GetEventSource@UEvent@LevelIncrease@@@@YAPEAV?$BSTEventSource@UEvent@LevelIncrease@@@@XZ@YAXXZ
// 0x179ab50 GetEventSource<SkillIncrease::Event>::source (teardown)
// CI hash: 0x179ab50 ??__Fsource@?1???$GetEventSource@UEvent@SkillIncrease@@@@YAPEAV?$BSTEventSource@UEvent@SkillIncrease@@@@XZ@YAXXZ
// 0x179b5a0 GetEventSource<LocationDiscovery::Event>::source (teardown)
// CI hash: 0x179b5a0 ??__Fsource@?1???$GetEventSource@UEvent@LocationDiscovery@@@@YAPEAV?$BSTEventSource@UEvent@LocationDiscovery@@@@XZ@YAXXZ
// 0x179b8a0 GetEventSource<ShoutAttack::Event>::source (teardown)
// CI hash: 0x179b8a0 ??__Fsource@?1???$GetEventSource@UEvent@ShoutAttack@@@@YAPEAV?$BSTEventSource@UEvent@ShoutAttack@@@@XZ@YAXXZ
// 0x17a54e0 GetEventSource<ChestsLooted::Event>::source (teardown)
// CI hash: 0x17a54e0 ??__Fsource@?1???$GetEventSource@UEvent@ChestsLooted@@@@YAPEAV?$BSTEventSource@UEvent@ChestsLooted@@@@XZ@YAXXZ
// 0x17a55a0 GetEventSource<ItemsPickpocketed::Event>::source (teardown)
// CI hash: 0x17a55a0 ??__Fsource@?1???$GetEventSource@UEvent@ItemsPickpocketed@@@@YAPEAV?$BSTEventSource@UEvent@ItemsPickpocketed@@@@XZ@YAXXZ
// 0x17a58e0 GetEventSource<ItemCrafted::Event>::source (teardown)
// CI hash: 0x17a58e0 ??__Fsource@?1???$GetEventSource@UEvent@ItemCrafted@@@@YAPEAV?$BSTEventSource@UEvent@ItemCrafted@@@@XZ@YAXXZ
// Adapted bodies: none here; the constructor in the included header names its own source.
#include "BSTEventSource_17412c0.h"

// Each getter holds one event source as a static, and the compiler makes the function that destroys it at exit.
// The getters themselves are compared in FreeFunction_1ef160.cpp.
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
