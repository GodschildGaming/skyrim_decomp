// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form of the destructor follows the matched 0xfe4280 (reconstruction/unmapped/support/BSMultiStreamInstanceTriShape_fe4280.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xfe2380 BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape
// 0xfe2610 BSMultiStreamInstanceTriShape::~BSMultiStreamInstanceTriShape
// Adapted bodies: the destructor body, from its twin 0xfe4280 (reconstruction/unmapped/support/BSMultiStreamInstanceTriShape_fe4280.cpp)
// CI hash: 0xfe2380 ??0BSMultiStreamInstanceTriShape@@QEAA@XZ
// CI hash: 0xfe2610 ??1BSMultiStreamInstanceTriShape@@UEAA@XZ
#include "BSMultiStreamInstanceTriShape_fe2380.h"

// Starts with no groups and no instances, and marks the shape with its type.
BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape() :
    meshTriCount(0),
    maxInstancesPerGroup(0),
    groupAlloc(nullptr),
    instanceCount(0),
    instanceSize(0),
    activeGroupCount(0)
{
    type = kMultiStreamInstanceType;
}

// Deletes every group, which releases its stream, and empties the array.
BSMultiStreamInstanceTriShape::~BSMultiStreamInstanceTriShape()
{
    for (std::uint32_t i = 0; i < instanceGroups.size; ++i) {
        delete instanceGroups[i];
    }
    instanceGroups.Clear();
}
