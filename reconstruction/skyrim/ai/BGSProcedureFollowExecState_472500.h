// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Note: the merged view in unmapped/support/BGSProcedureFollowExecState_46fad0.h lacks the bases, the destructor and the pointer at 0x28.
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureFollowExecState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSProcedureFollowExecState::targetHandle, BGSProcedureFollowExecState::unk0C, BGSProcedureFollowExecState::location10, BGSProcedureFollowExecState::location18, BGSProcedureFollowExecState::location20, BGSProcedureFollowExecState::unk28, BGSProcedureFollowExecState::unk30, BGSProcedureFollowExecState::Give, g_followNullHandle: GUESS(low); offsets from the image, the shared names as in the merged view
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledState.h"

extern std::uint32_t g_followNullHandle;  // 0x219e55c

class BGSProcedureFollowExecState;

template <class, class>
class BGSTypedItem;

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}
};

template <>
class BGSTypedItem<BGSProcedureFollowExecState, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    virtual ~BGSTypedItem() = default;
};

class BGSProcedureFollowExecState : public BGSTypedItem<BGSProcedureFollowExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureFollowExecState();

    // Gives a state back to the pool its kind came from.
    static void Give(PooledState* a_state)
    {
        if (a_state) {
            const void* const& kind = a_state->GetKind();
            StatePool* pool = StatePools::Get449860()->Find461a70(kind);
            if (pool) {
                pool->Give(a_state);
            }
        }
    }

    std::uint32_t targetHandle;            // 08
    std::uint32_t unk0C;                   // 0C
    PooledState* location10;               // 10
    PooledState* location18;               // 18
    PooledState* location20;               // 20
    BSTSmartPointer<CountedObject> unk28;  // 28
    std::uint8_t unk30[0x18];              // 30
};
static_assert(offsetof(BGSProcedureFollowExecState, unk28) == 0x28, "the shared object sits at 0x28");
static_assert(sizeof(BGSProcedureFollowExecState) == 0x48, "the size the deleting destructor frees");
