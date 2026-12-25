// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x105dfd0 ContactList_105dfd0::GetContactObject
// CI hash: 0x105dfd0 ?GetContactObject@ContactList_105dfd0@@QEBAPEAXH@Z
// Adapted bodies: none.
#include "ContactList_105dfd0.h"

// Returns the game object attached to the body of one contact, or null.
void* ContactList_105dfd0::GetContactObject(std::int32_t a_index) const
{
    void* object = nullptr;
    const Collidable_105dfd0* collidable = contacts[a_index].collidable;
    if (collidable) {
        object = GetGameObject(collidable->GetOwner());
    }
    return object;
}
