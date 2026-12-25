// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13c7e0 DestroyStorageOwner_13c7e0
// CI hash: 0x13c7e0 ?DestroyStorageOwner_13c7e0@@YAPEAUStorageOwner_13c7e0@@PEAU1@@Z
// Adapted bodies: none; the class is shaped like the one in unmapped/support/Derived134020.h.
#include "StorageOwner_13c7e0.h"

// Destroys the owner in place, which releases the storage of the item list, and hands the owner's storage back without
// freeing it. No caller of it is known; guess: a deleting destructor that the compiler wrote for one fixed way of deleting.
StorageOwner_13c7e0* DestroyStorageOwner_13c7e0(StorageOwner_13c7e0* a_owner)
{
    a_owner->~StorageOwner_13c7e0();
    return a_owner;
}
