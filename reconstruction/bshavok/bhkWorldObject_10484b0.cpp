// Source exposure: mixed (the pinned image listing; symbol names of sibling builds; and, through the included headers, community headers, CrashLogger names and sibling sources; Fallout 4 PDB names, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10484b0 bhkWorldObject::CopyCinfo
// CI hash: 0x10484b0 ?CopyCinfo@bhkWorldObject@@QEAAXPEAUbhkWorldObjectCinfo@@@Z
// Adapted bodies: none
#include "bhkWorldObject_10484b0.h"

// Fills the settings record with the shape, the broad-phase type and the collision filter of the Havok object. Without
// collision data the shape and the type stay as they are; the properties are left empty.
void bhkWorldObject::CopyCinfo(bhkWorldObjectCinfo* a_cinfo)
{
    AutoMemContext context(kHavokMemContext);
    const hkpLinkedCollidable* collidable = GetCollidable10484b0(*this);
    if (collidable)
    {
        a_cinfo->shape = static_cast<hkpShape*>(collidable->m_shape);
        a_cinfo->unk10 = collidable->m_broadPhaseHandle.m_type;
    }
    a_cinfo->properties._size = 0;
    a_cinfo->collisionFilterInfo = GetCollisionFilter10484b0(*this).filter;
}
