// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x564db0 ?GetSingleton@?$BSTSingletonImplicit_564db0@VCombatBehaviorTreeManager_564db0@@@@SAPEAVCombatBehaviorTreeManager_564db0@@XZ
// 0x564db0 CombatBehaviorTreeManager::GetSingleton
// Adapted bodies: none
#include "CombatBehaviorTreeManager_564db0.h"

// Returns the one object of the class; it is made on first use.
template <class T>
T* BSTSingletonImplicit_564db0<T>::GetSingleton()
{
    static T instance;
    return &instance;
}

template CombatBehaviorTreeManager_564db0* BSTSingletonImplicit_564db0<CombatBehaviorTreeManager_564db0>::GetSingleton();
