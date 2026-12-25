// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; the creator template from the sibling declarations).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the constructor follows this repository's unit for 0x11ca500
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// MovementAgentActorState_11ca2b0: EXE_RTTI STANDIN; MovementAgentActorState, under a name of its own because the merged class of 0x11ca500 has neither an inline constructor nor its heap
// Create: SIBLING(fo4-private@1b765c70, author-permission); BSTDerivedCreator::Create, through BSTDerivedCreator.h
// MoveAgentBase00, MoveAgentBase18, MoveAgentBase20, MoveAgentBase28, MoveAgentMemManager, MoveAgentStateData, MoveAgentStatePtr, MoveAgentLock: declared and labelled in the included header; MoveAgentBase00 stands for MovementAgent
// field30, field34, field38, field3C, field40, field44, field48, unk4C, field50, field58, unk5C, stateData60, lock68, field70, unk74, a_size: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../../bssystem/BSTDerivedCreator.h"
#include "../../../unmapped/support/MovementAgentActorState_11ca500.h"

class MovementAgentActorState_11ca2b0 : public MoveAgentBase00, public MoveAgentBase18, public MoveAgentBase20, public MoveAgentBase28
{
public:
    // Starts with default speeds, no limit and fresh shared state data.
    MovementAgentActorState_11ca2b0() :
        field30(0),
        field34(g_moveAgentDefaultFloat34),
        field38(g_moveAgentDefaultFloat38),
        field3C(g_moveAgentDefaultFloat3C),
        field40(0),
        field44(FLT_MAX),
        field48(0),
        field50(0),
        field58(1),
        stateData60(new MoveAgentStateData()),
        lock68(),
        field70(0)
    {
    }

    // Movement agents come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MoveAgentMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    std::uint32_t     field30;      // 30
    float             field34;      // 34
    float             field38;      // 38
    float             field3C;      // 3C
    std::uint32_t     field40;      // 40
    float             field44;      // 44
    std::uint32_t     field48;      // 48
    std::uint32_t     unk4C;        // 4C
    std::uint64_t     field50;      // 50
    std::uint32_t     field58;      // 58
    std::uint32_t     unk5C;        // 5C
    MoveAgentStatePtr stateData60;  // 60
    MoveAgentLock     lock68;       // 68
    std::uint32_t     field70;      // 70
    std::uint32_t     unk74;        // 74
};
static_assert(offsetof(MovementAgentActorState_11ca2b0, stateData60) == 0x60, "stateData60 offset");
static_assert(sizeof(MovementAgentActorState_11ca2b0) == 0x78, "the size the creator requests");
