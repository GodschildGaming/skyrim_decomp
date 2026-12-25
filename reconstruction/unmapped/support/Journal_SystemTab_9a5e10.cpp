// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body is that of the merged deleting destructor unit Journal_SystemTab_9a7f90.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a5e10 Journal_SystemTab::~Journal_SystemTab
// CI hash: 0x9a5e10 ??1Journal_SystemTab@@UEAA@XZ
// Adapted bodies: Journal_SystemTab::~Journal_SystemTab, the same body as in the merged unit Journal_SystemTab_9a7f90.cpp
#include "Journal_SystemTab_9a5e10.h"

// Removes the tab from its four event sources, calls the manager's detach function and clears the active tab pointer.
Journal_SystemTab::~Journal_SystemTab()
{
    g_Journal_SystemTabEvents3->source.Remove(this);
    g_Journal_SystemTabEvents2->source.Remove(this);
    Journal_SystemTabGetEvents1()->source.Remove(this);
    Journal_SystemTabGetEvents0()->source.Remove(this);
    g_Journal_SystemTabManager->Detach();
    g_Journal_SystemTabInstance = nullptr;
}
