// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling symbol-file names and community declarations through MemoryManager.h and BSTArray.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8d130 g_assaultActorMembers (startup)
// CI hash: 0x8d130 ??__Eg_assaultActorMembers@@YAXXZ
// 0x8d170 g_killActorMembers (startup)
// CI hash: 0x8d170 ??__Eg_killActorMembers@@YAXXZ
// 0x8d250 g_playerAddItemMembers (startup)
// CI hash: 0x8d250 ??__Eg_playerAddItemMembers@@YAXXZ
// 0x8d290 g_arrestMembers (startup)
// CI hash: 0x8d290 ??__Eg_arrestMembers@@YAXXZ
// 0x8d2d0 g_bribeMembers (startup)
// CI hash: 0x8d2d0 ??__Eg_bribeMembers@@YAXXZ
// 0x8d310 g_castMagicMembers (startup)
// CI hash: 0x8d310 ??__Eg_castMagicMembers@@YAXXZ
// 0x8d350 g_changeLocationMembers (startup)
// CI hash: 0x8d350 ??__Eg_changeLocationMembers@@YAXXZ
// 0x8d390 g_craftItemMembers (startup)
// CI hash: 0x8d390 ??__Eg_craftItemMembers@@YAXXZ
// 0x8d3d0 g_crimeGoldMembers (startup)
// CI hash: 0x8d3d0 ??__Eg_crimeGoldMembers@@YAXXZ
// 0x8d410 g_playerCuredMembers (startup)
// CI hash: 0x8d410 ??__Eg_playerCuredMembers@@YAXXZ
// 0x8d450 g_actorDialogueMembers (startup)
// CI hash: 0x8d450 ??__Eg_actorDialogueMembers@@YAXXZ
// 0x8d490 g_deadBodyMembers (startup)
// CI hash: 0x8d490 ??__Eg_deadBodyMembers@@YAXXZ
// 0x8d4d0 g_escapeJailMembers (startup)
// CI hash: 0x8d4d0 ??__Eg_escapeJailMembers@@YAXXZ
// 0x8d510 g_playerActivateActorMembers (startup)
// CI hash: 0x8d510 ??__Eg_playerActivateActorMembers@@YAXXZ
// 0x8d550 g_flatterMembers (startup)
// CI hash: 0x8d550 ??__Eg_flatterMembers@@YAXXZ
// 0x8d590 g_actorHelloMembers (startup)
// CI hash: 0x8d590 ??__Eg_actorHelloMembers@@YAXXZ
// 0x530040 StoryEventMemberArray::~StoryEventMemberArray
// CI hash: 0x530040 ??1StoryEventMemberArray@@QEAA@XZ
// 0x178f960 g_assaultActorMembers (exit)
// CI hash: 0x178f960 ??__Fg_assaultActorMembers@@YAXXZ
// 0x178f970 g_killActorMembers (exit)
// CI hash: 0x178f970 ??__Fg_killActorMembers@@YAXXZ
// 0x178f980 g_playerAddItemMembers (exit)
// CI hash: 0x178f980 ??__Fg_playerAddItemMembers@@YAXXZ
// 0x178f990 g_arrestMembers (exit)
// CI hash: 0x178f990 ??__Fg_arrestMembers@@YAXXZ
// 0x178f9a0 g_bribeMembers (exit)
// CI hash: 0x178f9a0 ??__Fg_bribeMembers@@YAXXZ
// 0x178f9b0 g_castMagicMembers (exit)
// CI hash: 0x178f9b0 ??__Fg_castMagicMembers@@YAXXZ
// 0x178f9c0 g_changeLocationMembers (exit)
// CI hash: 0x178f9c0 ??__Fg_changeLocationMembers@@YAXXZ
// 0x178f9d0 g_craftItemMembers (exit)
// CI hash: 0x178f9d0 ??__Fg_craftItemMembers@@YAXXZ
// 0x178f9e0 g_crimeGoldMembers (exit)
// CI hash: 0x178f9e0 ??__Fg_crimeGoldMembers@@YAXXZ
// 0x178f9f0 g_playerCuredMembers (exit)
// CI hash: 0x178f9f0 ??__Fg_playerCuredMembers@@YAXXZ
// 0x178fa00 g_actorDialogueMembers (exit)
// CI hash: 0x178fa00 ??__Fg_actorDialogueMembers@@YAXXZ
// 0x178fa10 g_deadBodyMembers (exit)
// CI hash: 0x178fa10 ??__Fg_deadBodyMembers@@YAXXZ
// 0x178fa20 g_escapeJailMembers (exit)
// CI hash: 0x178fa20 ??__Fg_escapeJailMembers@@YAXXZ
// 0x178fa30 g_playerActivateActorMembers (exit)
// CI hash: 0x178fa30 ??__Fg_playerActivateActorMembers@@YAXXZ
// 0x178fa40 g_flatterMembers (exit)
// CI hash: 0x178fa40 ??__Fg_flatterMembers@@YAXXZ
// 0x178fa50 g_actorHelloMembers (exit)
// CI hash: 0x178fa50 ??__Fg_actorHelloMembers@@YAXXZ
// Adapted bodies: none.
#include "BGSStoryEventMember_8d130.h"

// Destroys the members and releases the block.
StoryEventMemberArray::~StoryEventMemberArray()
{
    if (data) {
        DestroyItems(static_cast<BGSStoryEventMember*>(data), size);
        Free();
        size = 0;
    }
}

StoryEventMemberArray g_assaultActorMembers;
StoryEventMemberArray g_killActorMembers;
StoryEventMemberArray g_playerAddItemMembers;
StoryEventMemberArray g_arrestMembers;
StoryEventMemberArray g_bribeMembers;
StoryEventMemberArray g_castMagicMembers;
StoryEventMemberArray g_changeLocationMembers;
StoryEventMemberArray g_craftItemMembers;
StoryEventMemberArray g_crimeGoldMembers;
StoryEventMemberArray g_playerCuredMembers;
StoryEventMemberArray g_actorDialogueMembers;
StoryEventMemberArray g_deadBodyMembers;
StoryEventMemberArray g_escapeJailMembers;
StoryEventMemberArray g_playerActivateActorMembers;
StoryEventMemberArray g_flatterMembers;
StoryEventMemberArray g_actorHelloMembers;
