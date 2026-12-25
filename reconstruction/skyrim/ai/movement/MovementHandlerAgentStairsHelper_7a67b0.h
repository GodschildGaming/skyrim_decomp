// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_a_o2.cpp:925
// Adapted bodies: IsActive of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// MovementHandlerAgentStairsHelper, IsActive, owner, bhkCharacterController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function10542b0, speed, g_minThreshold_793eb0: GUESS(low) STANDIN; named as in the merged units that hold them
// Function7a67b0, StairsAgent7a67b0, StairsHandler7a67b0, StairsMovement7a67b0, StairsOwner7a67b0, FlagInterface7a67b0, QueryInterface7a67b0, GetInterface, Query, SetFlag: GUESS(low) STANDIN
// shapeId, actor, unk64, g_flagKey3350b10, g_queryKey3350b18, g_stairsMinimum20b81d0: GUESS(low) STANDIN
// UnkNN, unkNN: GUESS(low) STANDIN; NN is the number of the virtual slot or the offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_694720.h"

class FlagInterface7a67b0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void SetFlag(bool a_flag);  // 02
};

class QueryInterface7a67b0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual bool Query();  // 02
};

// The object that hands out interfaces; a key's address says which one is wanted.
class StairsOwner7a67b0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void* GetInterface(const char* a_key);  // 03
};

struct StairsMovement7a67b0
{
    std::uint8_t unk00[0x4C];  // 00
    float        speed;        // 4C
    std::uint8_t unk50[0x14];  // 50
    float        unk64;        // 64
};
static_assert(offsetof(StairsMovement7a67b0, unk64) == 0x64, "unk64 offset");

class bhkCharacterController
{
public:
    std::uint8_t  unk00[0x304];  // 00
    std::uint32_t shapeId;       // 304
};

bool Function10542b0(std::uint32_t a_shapeId);  // callee at 0x10542b0

// The agent part of the helper.
class StairsAgent7a67b0
{
public:
    virtual ~StairsAgent7a67b0();

    std::uint8_t unk08[0x10];  // 08
};

// The part of the helper that adjusts the movement of each step.
class StairsHandler7a67b0
{
public:
    virtual ~StairsHandler7a67b0();
    virtual void Unk01();
    virtual void Function7a67b0(StairsMovement7a67b0** a_movement) = 0;  // 02
};

class MovementHandlerAgentStairsHelper : public StairsAgent7a67b0, public StairsHandler7a67b0
{
public:
    void Function7a67b0(StairsMovement7a67b0** a_movement) override;

    // True while the character's controller reports that it stands on stairs.
    bool IsActive() const
    {
        if (actor) {
            bhkCharacterController* controller = actor->GetCharController();
            if (controller && Function10542b0(controller->shapeId)) {
                return true;
            }
        }
        return false;
    }

    Actor*             actor;  // 20
    StairsOwner7a67b0* owner;  // 28
};
static_assert(sizeof(MovementHandlerAgentStairsHelper) == 0x30, "MovementHandlerAgentStairsHelper size");

extern const char  g_flagKey3350b10;       // data at 0x3350b10
extern const char  g_queryKey3350b18;      // data at 0x3350b18
extern const float g_minThreshold_793eb0;  // data at 0x1b5be6c
extern const float g_stairsMinimum20b81d0;   // data at 0x20b81d0
