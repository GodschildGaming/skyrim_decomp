// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// InstantInteractionCallback, IAnimationSetCallbackFunctor, BSIntrusiveRefCounted: EXE_RTTI STANDIN
// Slot01, a_id, a_list, refCount, actor, unk18, Actor71a780, Process71a780, process, unk000, List71a780, HasEntries, unk00, count: GUESS(low) STANDIN
// Function6f2910, Function72a2c0, Function6bd610, a_actor, a_place, a_failed: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor71a780;

struct List71a780
{
    bool HasEntries() const { return count > 0; }

    void Function6bd610(bool a_failed);  // callee at 0x6bd610

    std::uint64_t unk00[2];  // 00
    std::uint32_t count;     // 10
};
static_assert(offsetof(List71a780, count) == 0x10, "count offset");

class Process71a780
{
public:
    bool Function6f2910(Actor71a780* a_actor, std::uint64_t* a_place);  // callee at 0x6f2910
    void Function72a2c0(std::uint32_t a_id, List71a780* a_list);        // callee at 0x72a2c0
};

struct Actor71a780
{
    std::uint8_t   unk000[0xF8];  // 000
    Process71a780* process;       // 0F8
};
static_assert(offsetof(Actor71a780, process) == 0xF8, "process offset");

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();                           // 00
    virtual void Slot01(std::uint32_t a_id, List71a780* a_list) = 0;  // 01
};

class BSIntrusiveRefCounted
{
public:
    std::uint32_t refCount;  // 00
};

// Called when the animations of an interaction that starts at once are ready.
class InstantInteractionCallback : public IAnimationSetCallbackFunctor, public BSIntrusiveRefCounted
{
public:
    void Slot01(std::uint32_t a_id, List71a780* a_list) override;  // 01

    Actor71a780*  actor;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(offsetof(InstantInteractionCallback, actor) == 0x10, "actor offset");
static_assert(offsetof(InstantInteractionCallback, unk18) == 0x18, "unk18 offset");
