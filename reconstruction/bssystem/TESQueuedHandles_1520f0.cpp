// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1520f0 TESModelDB::TESQueuedHandles::~TESQueuedHandles
// CI hash: 0x1520f0 ??1TESQueuedHandles@TESModelDB@@UEAA@XZ
// 0x152130 AnimationSystemUtils::TESModelAndAnimationHandles::~TESModelAndAnimationHandles
// CI hash: 0x152130 ??1TESModelAndAnimationHandles@AnimationSystemUtils@@UEAA@XZ
// 0x19b5c0 QueuedModel::~QueuedModel
// CI hash: 0x19b5c0 ??1QueuedModel@@UEAA@XZ
// Adapted bodies: none.
#include "TESQueuedHandles_1520f0.h"

// Leaves everything to the destructor of BSModelDB::QueuedHandles.
TESModelDB::TESQueuedHandles::~TESQueuedHandles()
{
}

// Leaves everything to the destructors of the bases.
AnimationSystemUtils::TESModelAndAnimationHandles::~TESModelAndAnimationHandles()
{
}

// Leaves everything to the destructors of the bases.
QueuedModel::~QueuedModel()
{
}
