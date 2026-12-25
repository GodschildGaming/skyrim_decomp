// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTreeNode.h, CombatBehaviorThread.h and BGSSaveGameBuffer.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the listing and the image's class names; the node, thread and save buffer from their own headers
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141140000_8_o2.cpp:1011 resembles CombatBehaviorTreeCreateContextNode::Enter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141134b40.cpp:76 resembles CombatBehaviorTreeNodeObjectBase::LoadGame (the body was on main before; this change did not open that file, and nothing was adapted from it here; CC0-1.0)
// CombatBehaviorTreeNodeObjectBase, CombatBehaviorTreeCreateContextNodeBase, CombatBehaviorTreeCreateContextNode, CombatBehaviorChildSelector: EXE_RTTI
// CombatBehaviorAttack, CombatBehaviorAttackLow, CombatBehaviorBash, CombatBehaviorCastShout, CombatBehaviorCircleDistant, CombatBehaviorContextCover, CombatBehaviorContextFlankingMovement, CombatBehaviorContextFlee, CombatBehaviorContextHide, CombatBehaviorContextRangedMovement, CombatBehaviorDiveBomb, CombatBehaviorDrinkPotion, CombatBehaviorEquipObject, CombatBehaviorEquipRangedWeapon, CombatBehaviorEquipShout, CombatBehaviorEquipSpell, CombatBehaviorExitWater, CombatBehaviorFindAllyAttackLocation, CombatBehaviorFindAttackLocation, CombatBehaviorFindLateralAttackLocation, CombatBehaviorFleeThroughDoor, CombatBehaviorFleeToAlly, CombatBehaviorForceFail, CombatBehaviorForceSuccess, CombatBehaviorOrbitDistant, CombatBehaviorPause, CombatBehaviorPrepareDualCast, CombatBehaviorPursueTarget, CombatBehaviorSearchCenter, CombatBehaviorSearchWander, CombatBehaviorSetBlackboardData, CombatBehaviorSpawnParallel, CombatBehaviorSpecialAttack, CombatBehaviorStrafe, CombatBehaviorSurround, CombatBehaviorTakeoff: EXE_RTTI STANDIN; template arguments of the image's node classes, with only the members the node templates name; a size is supported only where a compared Exit or LoadGame releases or reserves it, the rest of each behavior is not recovered
// CombatBehaviorTreeNodeObjectBase::Exit, CombatBehaviorTreeNodeObjectBase::SaveGame, CombatBehaviorTreeNodeObjectBase::LoadGame, CombatBehaviorTreeCreateContextNodeBase::Exit, CombatBehaviorTreeCreateContextNodeBase::SaveGame, CombatBehaviorTreeCreateContextNode::Enter: CRASHLOGGER_PDB(59818@2026.10.24); slots of the PDB's CombatBehaviorTreeNode
// CombatBehaviorChildSelector::SaveGame, CombatBehaviorChildSelector::LoadGame, CombatBehaviorChildSelector::Enter, CombatBehaviorChildSelector::Exit, CombatBehaviorAttack::SaveGame, CombatBehaviorAttack::LoadGame, CombatBehaviorAttack::Enter, CombatBehaviorAttack::Exit, CombatBehaviorAttackLow::SaveGame, CombatBehaviorAttackLow::LoadGame, CombatBehaviorAttackLow::Enter, CombatBehaviorAttackLow::Exit, CombatBehaviorBash::SaveGame, CombatBehaviorBash::LoadGame, CombatBehaviorBash::Enter, CombatBehaviorBash::Exit, CombatBehaviorCastShout::SaveGame, CombatBehaviorCastShout::LoadGame, CombatBehaviorCastShout::Enter, CombatBehaviorCastShout::Exit, CombatBehaviorCircleDistant::Enter, CombatBehaviorCircleDistant::Exit, CombatBehaviorCircleDistant::LoadGame, CombatBehaviorDiveBomb::Enter, CombatBehaviorDiveBomb::Exit, CombatBehaviorDiveBomb::LoadGame, CombatBehaviorDrinkPotion::SaveGame, CombatBehaviorDrinkPotion::LoadGame, CombatBehaviorDrinkPotion::Enter, CombatBehaviorDrinkPotion::Exit, CombatBehaviorEquipObject::SaveGame, CombatBehaviorEquipObject::LoadGame, CombatBehaviorEquipObject::Enter, CombatBehaviorEquipObject::Exit, CombatBehaviorEquipRangedWeapon::SaveGame, CombatBehaviorEquipRangedWeapon::LoadGame, CombatBehaviorEquipRangedWeapon::Enter, CombatBehaviorEquipRangedWeapon::Exit, CombatBehaviorEquipShout::SaveGame, CombatBehaviorEquipShout::LoadGame, CombatBehaviorEquipShout::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorEquipShout::Exit, CombatBehaviorEquipSpell::SaveGame, CombatBehaviorEquipSpell::LoadGame, CombatBehaviorEquipSpell::Enter, CombatBehaviorEquipSpell::Exit, CombatBehaviorExitWater::Enter, CombatBehaviorExitWater::Exit, CombatBehaviorExitWater::LoadGame, CombatBehaviorFindAllyAttackLocation::Enter, CombatBehaviorFindAllyAttackLocation::Exit, CombatBehaviorFindAllyAttackLocation::LoadGame, CombatBehaviorFindAttackLocation::Enter, CombatBehaviorFindAttackLocation::Exit, CombatBehaviorFindAttackLocation::LoadGame, CombatBehaviorFindLateralAttackLocation::Enter, CombatBehaviorFindLateralAttackLocation::Exit, CombatBehaviorFindLateralAttackLocation::LoadGame, CombatBehaviorFleeThroughDoor::Enter, CombatBehaviorFleeThroughDoor::Exit, CombatBehaviorFleeThroughDoor::LoadGame, CombatBehaviorFleeToAlly::Enter, CombatBehaviorFleeToAlly::Exit, CombatBehaviorFleeToAlly::LoadGame, CombatBehaviorForceFail::Enter, CombatBehaviorForceFail::SaveGame, CombatBehaviorForceFail::LoadGame, CombatBehaviorForceFail::Exit, CombatBehaviorForceSuccess::Enter, CombatBehaviorForceSuccess::SaveGame, CombatBehaviorForceSuccess::LoadGame, CombatBehaviorForceSuccess::Exit, CombatBehaviorOrbitDistant::Enter, CombatBehaviorOrbitDistant::Exit, CombatBehaviorOrbitDistant::LoadGame, CombatBehaviorPause::SaveGame, CombatBehaviorPause::LoadGame, CombatBehaviorPause::Enter, CombatBehaviorPause::Exit, CombatBehaviorPrepareDualCast::SaveGame: GUESS(low); named after the node slots that call them
// CombatBehaviorPrepareDualCast::LoadGame, CombatBehaviorPrepareDualCast::Enter, CombatBehaviorPrepareDualCast::Exit, CombatBehaviorPursueTarget::Enter, CombatBehaviorPursueTarget::Exit, CombatBehaviorPursueTarget::LoadGame, CombatBehaviorSearchCenter::Enter, CombatBehaviorSearchCenter::Exit, CombatBehaviorSearchWander::Enter, CombatBehaviorSearchWander::Exit, CombatBehaviorSetBlackboardData::SaveGame, CombatBehaviorSetBlackboardData::LoadGame, CombatBehaviorSetBlackboardData::Enter, CombatBehaviorSetBlackboardData::Exit, CombatBehaviorSpawnParallel::SaveGame, CombatBehaviorSpawnParallel::Enter, CombatBehaviorSpawnParallel::Exit, CombatBehaviorSpawnParallel::LoadGame, CombatBehaviorSpecialAttack::SaveGame, CombatBehaviorSpecialAttack::LoadGame, CombatBehaviorSpecialAttack::Enter, CombatBehaviorSpecialAttack::Exit, CombatBehaviorStrafe::Enter, CombatBehaviorStrafe::Exit, CombatBehaviorStrafe::LoadGame, CombatBehaviorSurround::Enter, CombatBehaviorSurround::Exit, CombatBehaviorSurround::LoadGame, CombatBehaviorTakeoff::SaveGame, CombatBehaviorTakeoff::LoadGame, CombatBehaviorTakeoff::Enter, CombatBehaviorTakeoff::Exit: GUESS(low); named after the node slots that call them
// CombatBehaviorChildSelector::Update, CombatBehaviorAttack::Update, CombatBehaviorAttackLow::Update, CombatBehaviorBash::Update, CombatBehaviorCastShout::Update, CombatBehaviorCircleDistant::Update, CombatBehaviorDiveBomb::Update, CombatBehaviorDrinkPotion::Update, CombatBehaviorEquipObject::Update, CombatBehaviorEquipRangedWeapon::Update, CombatBehaviorEquipShout::Update, CombatBehaviorEquipSpell::Update, CombatBehaviorExitWater::Update, CombatBehaviorFindAllyAttackLocation::Update, CombatBehaviorFindAttackLocation::Update, CombatBehaviorFindLateralAttackLocation::Update, CombatBehaviorFleeThroughDoor::Update, CombatBehaviorFleeToAlly::Update, CombatBehaviorForceFail::Update, CombatBehaviorForceSuccess::Update, CombatBehaviorPause::Update, CombatBehaviorPrepareDualCast::Update, CombatBehaviorSearchCenter::Update, CombatBehaviorSearchWander::Update, CombatBehaviorSetBlackboardData::Update, CombatBehaviorSpawnParallel::Update, CombatBehaviorSpecialAttack::Update, CombatBehaviorStrafe::Update, CombatBehaviorStrafe::Function86d700, CombatBehaviorSurround::Update, CombatBehaviorTakeoff::Update, CombatBehaviorChildSelector::CombatBehaviorChildSelector, CombatBehaviorChildSelector::unk00, CombatBehaviorChildSelector::selector, CombatBehaviorTreeNodeObjectBase::Slot04: GUESS(low); the offsets, sizes and order are from the listing
// CombatBehaviorContextCover::Enter, CombatBehaviorContextCover::Exit, CombatBehaviorContextFlee::Enter, CombatBehaviorContextRangedMovement::Enter, CombatBehaviorContextRangedMovement::Exit, CombatBehaviorContextRangedMovement::SaveGame, CombatBehaviorContextRangedMovement::LoadGame, CombatBehaviorTreeCreateContextNodeBase::LoadGame: GUESS(low); named after the node slots that call them
// CombatBehaviorContextRangedMovement::object00, CombatBehaviorFindAllyAttackLocation::timer, CombatBehaviorSpawnParallel::threads, CombatBehaviorSpawnParallel::flags, CombatBehaviorSpawnParallel::unk1C, CombatBehaviorSpawnParallel::child, CombatBehaviorTreeCreateContextNodeBase::GetStackObject, CombatBehaviorTreeCreateContextNodeBase::SaveContext, CombatBehaviorTreeCreateContextNodeBase::EnterContext, EnterContext: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer.h"
#include "CombatBehaviorAcquireItem.h"
#include "CombatBehaviorContextMagic.h"
#include "CombatBehaviorContextMelee.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorSearch.h"
#include "CombatBehaviorTreeNode.h"
#include <cstdint>
#include <new>

template <class SELECTOR>
class CombatBehaviorChildSelector
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter()
    {
        const CombatBehaviorTreeNode* node = g_currentThread_tls_0x6a0->currentNode;
        const std::int32_t child = selector.SelectChild(node, kNoChild);
        if (child != kNoChild) {
            g_currentThread_tls_0x6a0->Descend(child);
        } else {
            g_currentThread_tls_0x6a0->SetFailed(true);
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
    void Update();
    void Exit() {}

    SELECTOR selector;  // 00
};

class CombatBehaviorAttack
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorAttackLow
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorBash
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorCastShout
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorCircleDistant : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorContextCover : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Exit()
    {
        if (data) {
            CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            thread->SetFailed(false);
        }
    }
};

class CombatBehaviorContextFlankingMovement : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextFlee : public CombatBehaviorSavedData
{
public:
    void Enter();
};

class CombatBehaviorContextHide : public CombatBehaviorSavedData
{
};

class CombatBehaviorContextRangedMovement
{
public:
    void Enter()
    {
        object00 = new CombatTrackTargetAimController(GetCombatController(), CombatAimController::PRIORITY(2), FLT_MAX, true);
        object00->Unk08();
    }
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer) { a_buffer->SaveData(object00.get()); }
    void LoadGame(BGSLoadGameBuffer* a_buffer) { object00 = static_cast<CombatMovement887d80*>(a_buffer->LoadObject()); }

    NiPointer<CombatMovement887d80> object00;  // 00
};

class CombatBehaviorDiveBomb : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorDrinkPotion
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorEquipObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorEquipRangedWeapon
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorEquipShout
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorEquipSpell
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorExitWater : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorFindAllyAttackLocation : public CombatBehaviorPathing
{
public:
    void Enter();
    void Update()
    {
        pathing->Function8d8da0();
        if (pathing->HasFailed()) {
            CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            thread->SetFailed(true);
            thread->Ascend();
        } else if (!pathing->IsRunning()) {
            g_currentThread_tls_0x6a0->Ascend();
        } else if (timer.IsElapsed()) {
            if (GetCombatController()->state->unk09) {
                g_currentThread_tls_0x6a0->Ascend();
            }
            timer.Start(0.25f);
        }
    }
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer) { pathing = static_cast<CombatPathing8d8da0*>(a_buffer->LoadObject()); }

    AITimer timer;  // 08
};

class CombatBehaviorFindAttackLocation : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorFindLateralAttackLocation : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorFleeThroughDoor : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorFleeToAlly : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorForceFail
{
public:
    void Enter()
    {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Update();
    void Exit() {}
};

class CombatBehaviorForceSuccess
{
public:
    void Enter()
    {
        g_currentThread_tls_0x6a0->SetFailed(false);
        g_currentThread_tls_0x6a0->Ascend();
    }
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Update();
    void Exit() {}
};

class CombatBehaviorOrbitDistant : public CombatBehaviorPathing
{
public:
    void Enter();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorPause
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorPrepareDualCast
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorPursueTarget : public CombatBehaviorPathing
{
public:
    void Enter();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorSearchCenter : public CombatBehaviorSearchPriority, public CombatBehaviorSavedData
{
public:
    CombatBehaviorSearchCenter(COMBAT_SEARCH_PRIORITY a_priority = COMBAT_SEARCH_PRIORITY(0)) : CombatBehaviorSearchPriority(a_priority) {}
    void Enter();  // callee at 0x8c7f50
    void Update();
    void Exit() {}
};
static_assert(sizeof(CombatBehaviorSearchCenter) == 0x8, "CombatBehaviorSearchCenter size");

class CombatBehaviorSearchWander : public CombatBehaviorSearchPriority, public CombatBehaviorSavedData
{
public:
    CombatBehaviorSearchWander(COMBAT_SEARCH_PRIORITY a_priority = COMBAT_SEARCH_PRIORITY(0)) : CombatBehaviorSearchPriority(a_priority) {}
    void Enter();  // callee at 0x8c7430
    void Update();
    void Exit() {}
};
static_assert(sizeof(CombatBehaviorSearchWander) == 0x8, "CombatBehaviorSearchWander size");

class CombatBehaviorSetBlackboardData
{
public:
    CombatBehaviorSetBlackboardData() {}
    template <class KEY, class VALUE>
    CombatBehaviorSetBlackboardData(const KEY& a_key, const VALUE& a_value);

    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter() {}
    void Update();
    void Exit() {}
};

class CombatBehaviorSpawnParallel
{
public:
    CombatBehaviorSpawnParallel();
    CombatBehaviorSpawnParallel(std::uint32_t a_child, CombatBehaviorParallel::FLAGS a_flags) : flags(a_flags), child(a_child) {}

    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void Enter();  // callee at 0x8708a0
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    BSTArray<CombatBehaviorThread*> threads;  // 00
    CombatBehaviorParallel::FLAGS   flags;    // 18
    std::uint32_t                   unk1C;    // 1C
    std::uint32_t                   child;    // 20
};

class CombatBehaviorSpecialAttack
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

class CombatBehaviorStrafe : public CombatBehaviorPathing
{
public:
    void Update();
    bool Function86d700();  // callee at 0x86d700
    void Enter();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorSurround : public CombatBehaviorSavedData
{
public:
    void Enter();
    void Update();
    void Exit() {}
    void LoadGame(BGSLoadGameBuffer* a_buffer);
};

class CombatBehaviorTakeoff
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void LoadGame(BGSLoadGameBuffer*) {}
    void Enter();
    void Update();
    void Exit() {}
};

template <>
class CombatBehaviorChildSelector<RandomValueChildSelector>
{
public:
    CombatBehaviorChildSelector() { selector.child = 0; }
    void LoadGame(BGSLoadGameBuffer* a_buffer) { selector.LoadGame(a_buffer); }
    void Enter()
    {
        const CombatBehaviorTreeNode* node = g_currentThread_tls_0x6a0->currentNode;
        const std::int32_t child = selector.SelectChild(node, kNoChild);
        if (child != kNoChild) {
            g_currentThread_tls_0x6a0->Descend(child);
        } else {
            g_currentThread_tls_0x6a0->SetFailed(true);
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
    void Update();
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint32_t            unk00;     // 00
    RandomValueChildSelector selector;  // 04
};

inline void CombatBehaviorStrafe::Update()
{
    pathing->Function8d8da0();
    if (!pathing->IsRunning() || Function86d700()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}

// A node whose behavior keeps its object on the thread's stack while it runs.
template <class T>
class CombatBehaviorTreeNodeObjectBase : public CombatBehaviorTreeNode
{
public:
    void Exit(CombatBehaviorThread* a_thread) override
    {
        a_thread->GetObject<T>().Exit();
        a_thread->stack.Delete<T>();
    }

    void Slot04(CombatBehaviorThread* a_thread) override { a_thread->GetObject<T>().Update(); }

    void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer) override
    {
        a_thread->GetObject<T>().SaveGame(a_buffer);
    }

    void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer) override
    {
        a_thread->stack.New<T>();
        a_thread->GetObject<T>().LoadGame(a_buffer);
    }
};

// A node that creates its behavior context on the thread's stack.
template <class T>
class CombatBehaviorTreeCreateContextNodeBase : public CombatBehaviorTreeNode
{
public:
    void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer) override
    {
        const CombatBehaviorStack::ObjectPtr context = a_thread->stack.New<T>();
        GetStackObject<T>(context)->LoadGame(a_buffer);
        SaveContext(a_thread);
        a_thread->currentContext = context;
    }

    void Exit(CombatBehaviorThread* a_thread) override
    {
        // the context that was current before this one lies above it
        const CombatBehaviorStack::ObjectPtr previous = a_thread->stack.Take<CombatBehaviorStack::ObjectPtr>();
        a_thread->GetContext<T>()->Exit();
        a_thread->stack.Delete<T>();
        a_thread->currentContext = previous;
    }

    void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer) override
    {
        a_thread->GetObject<T>().SaveGame(a_buffer);
    }

protected:
    template <class U>
    static U* GetStackObject(const CombatBehaviorStack::ObjectPtr& a_object)
    {
        return a_object.stack ? reinterpret_cast<U*>(a_object.stack->buffer + a_object.pos) : nullptr;
    }

    // Leaves the current context on top of the stack, where Exit finds it again.
    static void SaveContext(CombatBehaviorThread* a_thread)
    {
        const CombatBehaviorStack::ObjectPtr previous = a_thread->currentContext;
        *GetStackObject<CombatBehaviorStack::ObjectPtr>(a_thread->stack.Allocate(sizeof(previous))) = previous;
    }

    // Makes a_context the current one and goes on to the first child, unless the context has moved the thread itself.
    void EnterContext(CombatBehaviorThread* a_thread, CombatBehaviorStack::ObjectPtr a_context)
    {
        SaveContext(a_thread);
        const CombatBehaviorTreeNode* const node = a_thread->currentNode;
        a_thread->currentContext = a_context;
        GetStackObject<T>(a_context)->Enter();
        if (node == a_thread->currentNode) {
            a_thread->Descend(0);
        }
    }
};

// A node that enters its children with a new context.
template <class T>
class CombatBehaviorTreeCreateContextNode : public CombatBehaviorTreeCreateContextNodeBase<T>
{
public:
    void Enter(CombatBehaviorThread* a_thread) override
    {
        const CombatBehaviorStack::ObjectPtr context = a_thread->stack.New<T>();
        this->EnterContext(a_thread, context);
    }
};

// Declared only: the image keeps this one out of line and its body is not recovered.
template <>
void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFindAttackLocation>::EnterContext(CombatBehaviorThread* a_thread, CombatBehaviorStack::ObjectPtr a_context);  // callee at 0x892440
