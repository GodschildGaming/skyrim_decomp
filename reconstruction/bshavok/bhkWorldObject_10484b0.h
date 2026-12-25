// Source exposure: mixed (the pinned image listing; symbol names of sibling builds; and, through the included headers, community headers, CrashLogger names and sibling sources; Fallout 4 PDB names, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldObject, bhkWorldObject::CopyCinfo, bhkWorldObjectCinfo, hkpWorldObject, CFilter: declared in bshavok/bhkRigidBody.h
// AutoMemContext: declared in bscore/AutoMemContext.h
// GetCollidable10484b0, GetCollisionFilter10484b0, kHavokMemContext: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "bhkRigidBody.h"

// The allocation context this function sets.
constexpr std::uint32_t kHavokMemContext = 0x30;

// Returns the collision data of the wrapped Havok object, or null without one.
inline const hkpLinkedCollidable* GetCollidable10484b0(const bhkWorldObject& a_object)
{
    const hkpWorldObject* object = static_cast<const hkpWorldObject*>(a_object.referencedObject);
    return object ? &object->m_kCollidable : nullptr;
}

// Returns the filter the wrapped Havok object collides with, or an empty one without it.
inline CFilter GetCollisionFilter10484b0(const bhkWorldObject& a_object)
{
    const hkpLinkedCollidable* collidable = GetCollidable10484b0(a_object);
    CFilter                    filter;
    if (a_object.referencedObject && collidable)
    {
        filter.filter = collidable->m_broadPhaseHandle.collisionFilterInfo;
    }
    return filter;
}
