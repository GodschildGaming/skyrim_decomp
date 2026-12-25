// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ee4d0 MenuTopicManager::~MenuTopicManager
// 0x5f2520 MenuTopicManager::dtor_deleting
// CI hash: 0x5ee4d0 ??1MenuTopicManager@@UEAA@XZ
// CI hash: 0x5f2520 ??_GMenuTopicManager@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "MenuTopicManager_5f2520.h"

// Detach both event listeners and release the topic lists, lock and state.
MenuTopicManager::~MenuTopicManager()
{
    Detach();
    MenuTopicManagerUnsubscribe(&g_MenuTopicManagerSource->listeners, this);
}
