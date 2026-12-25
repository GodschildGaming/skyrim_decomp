// Source exposure: mixed (the executable's run-time type information; CrashLogger layouts; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x151f40 AnimationSystemUtils::TESModelAndAnimationHandles::TESModelAndAnimationHandles
// CI hash: 0x151f40 ??0TESModelAndAnimationHandles@AnimationSystemUtils@@QEAA@EPEAX@Z
// 0xbc5560 BShkbHkxDB::QueuedHandles::QueuedHandles
// CI hash: 0xbc5560 ??0QueuedHandles@BShkbHkxDB@@QEAA@EPEAX@Z
// Adapted bodies: none.
#include "QueuedHandles_151f40.h"

// Starts with an empty queue and without the two pointers of its own, whose purpose is unknown.
AnimationSystemUtils::TESModelAndAnimationHandles::TESModelAndAnimationHandles(std::uint8_t a_priority, void* a_parent) :
    BSQueuedResourceCollection(a_priority, a_parent),
    unk88(nullptr),
    unk90(nullptr)
{
}

// Starts with an empty queue and without the two pointers of its own, whose purpose is unknown.
BShkbHkxDB::QueuedHandles::QueuedHandles(std::uint8_t a_priority, void* a_parent) :
    BSQueuedResourceCollection(a_priority, a_parent),
    unk88(nullptr),
    unk90(nullptr)
{
}
