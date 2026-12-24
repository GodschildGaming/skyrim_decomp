// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC_797d30, MovementControllerAI_797d30, IMovementDirectControl_797d30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local views of the classes without the suffix
// MovementPlanner_797d30, MovementPlannerPtr_797d30, PlannerKey_797d30, FindPlanner, object, DecRef, ptr, refCount, Get: GUESS(low)
// Function797d00, Function797d30, Function797ee0, Function797f80, Apply, unk08, state, unk9C, unkA0, unk120, unk128, unk130: GUESS(low)
// _InterlockedDecrement: OBSERVED; compiler intrinsic of the reference count drop
#pragma once

#include <cstdint>
#include <intrin.h>

// Partial view of the planner object the controller hands out: counted, with a release in slot 0.
class MovementPlanner_797d30
{
public:
    virtual ~MovementPlanner_797d30();

    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // intrinsic: the count is shared between threads, so it changes atomically
        return _InterlockedDecrement(&refCount);
    }

    void Apply(void* a_target);                 // callee at 0x7a2ec0
    void Apply(void* a_target, float a_value);  // callee at 0x7a3020
    void Apply(float a_first, float a_second);  // callee at 0x7a3260

    // volatile: the interlocked intrinsic takes a pointer to volatile long
    volatile long refCount;  // 08
};

// An owning pointer to the planner.
struct MovementPlannerPtr_797d30
{
    // Drops the reference and deletes the object with the last one.
    ~MovementPlannerPtr_797d30()
    {
        MovementPlanner_797d30* const object = ptr;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    MovementPlanner_797d30* ptr = nullptr;  // 00
};

struct PlannerKey_797d30
{
    static const PlannerKey_797d30& Get();  // callee at 0x7a2b00
};

// Partial view of MovementControllerAI: the planner lookup, and its size up to the interfaces the
// derived class adds before the direct control one.
class MovementControllerAI_797d30
{
public:
    virtual ~MovementControllerAI_797d30();

    bool FindPlanner(const PlannerKey_797d30& a_key, MovementPlannerPtr_797d30& a_out);  // callee at 0x12155c0

    std::uint64_t unk08[0x12];  // 008
    std::uint32_t state;        // 098
    std::uint32_t unk9C;        // 09C
    std::uint64_t unkA0[0x10];  // 0A0
    void*         unk120;       // 120
    void*         unk128;       // 128
    void*         unk130;       // 130
};
static_assert(sizeof(MovementControllerAI_797d30) == 0x138, "MovementControllerAI_797d30 size");

// Partial view of IMovementDirectControl: the slots used here.
class IMovementDirectControl_797d30
{
public:
    virtual ~IMovementDirectControl_797d30();
    virtual void Function797d00();
    virtual void Function797d30(void* a_target);
    virtual void Function797ee0(void* a_target, float a_value);
    virtual void Function797f80(float a_first, float a_second);
};

class MovementControllerNPC_797d30 : public MovementControllerAI_797d30, public IMovementDirectControl_797d30
{
public:
    void Function797d30(void* a_target) override;
    void Function797ee0(void* a_target, float a_value) override;
    void Function797f80(float a_first, float a_second) override;
};
