// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1467070 SharedHandle1467070<Target1467070>::Lock
// CI hash: 0x1467070 ?Lock@?$SharedHandle1467070@UTarget1467070@@@@QEBA?AU?$LockedPointer1467070@UTarget1467070@@@@XZ
// 0x1467130 SharedHandle1467070<Target1467130>::Lock
// CI hash: 0x1467130 ?Lock@?$SharedHandle1467070@UTarget1467130@@@@QEBA?AU?$LockedPointer1467070@UTarget1467130@@@@XZ
// 0x14671f0 SharedHandle1467070<Target14671f0>::Lock
// CI hash: 0x14671f0 ?Lock@?$SharedHandle1467070@UTarget14671f0@@@@QEBA?AU?$LockedPointer1467070@UTarget14671f0@@@@XZ
// Adapted bodies: none.
#include "SharedHandle1467070.h"

// Locks the object, if it still exists.
template <class T>
LockedPointer1467070<T> SharedHandle1467070<T>::Lock() const
{
    if (!block) {
        return LockedPointer1467070<T>();
    }
    ScopedLock1467070 lock(block);
    if (Get()) {
        return LockedPointer1467070<T>(object, object->block);
    }
    return LockedPointer1467070<T>();
}

template LockedPointer1467070<Target1467070> SharedHandle1467070<Target1467070>::Lock() const;
template LockedPointer1467070<Target1467130> SharedHandle1467070<Target1467130>::Lock() const;
template LockedPointer1467070<Target14671f0> SharedHandle1467070<Target14671f0>::Lock() const;
