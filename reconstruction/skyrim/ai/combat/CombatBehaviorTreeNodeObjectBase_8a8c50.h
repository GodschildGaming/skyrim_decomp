// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the node template is the one in the shared header, the behavior it runs is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorTreeNodeObjectBase::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); a slot of the PDB's CombatBehaviorTreeNode
// CombatBehaviorHide_8a8c50: EXE_RTTI STANDIN; CombatBehaviorHide under a name of its own, because the merged class keeps its storage as five words and has no constructor
// CombatBehaviorHide_8a8c50::LoadGame: GUESS(low); named after the node slot that calls it
// CombatBehaviorHide_8a8c50::CombatBehaviorHide_8a8c50, CombatBehaviorHide_8a8c50::timer00, CombatBehaviorHide_8a8c50::timer08, CombatBehaviorHide_8a8c50::unk10, CombatBehaviorHide_8a8c50::Start, a_timer, a_delay, g_currentTime324430c: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"
#include <cstddef>
#include <cstdint>

extern float g_currentTime324430c;  // data at 0x324430c

// The hiding behavior. The merged CombatBehaviorHide lacks its two timers and their start values.
class CombatBehaviorHide_8a8c50
{
public:
    // Starts both timers now.
    CombatBehaviorHide_8a8c50()
    {
        Start(timer00, 10000.0f);
        Start(timer08, 1.0f);
    }

    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer00.LoadGame(a_buffer);
        timer08.LoadGame(a_buffer);
        a_buffer->LoadValue(unk10);
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void Update();
    void Exit();

    // Lets a timer run from now on.
    static void Start(AITimer& a_timer, float a_delay)
    {
        a_timer.aiTimer = g_currentTime324430c;
        a_timer.timer = a_delay;
    }

    AITimer       timer00;  // 00
    AITimer       timer08;  // 08
    std::uint32_t unk10;    // 10
};
static_assert(offsetof(CombatBehaviorHide_8a8c50, unk10) == 0x10, "CombatBehaviorHide::unk10 offset");
static_assert(sizeof(CombatBehaviorHide_8a8c50) == 0x14, "the size the node reserves on the stack");
