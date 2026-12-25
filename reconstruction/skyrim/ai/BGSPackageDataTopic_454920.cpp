// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; the named base is the one of the matched 0x44ede0 (reconstruction/skyrim/ai/BGSNamedPackageData_44ede0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x454920 BGSPackageDataTopic::~BGSPackageDataTopic
// CI hash: 0x454920 ??_GBGSPackageDataTopic@@UEAAPEAXI@Z
#include "BGSPackageDataTopic_454920.h"

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// deleting destructor, which is compared; it destroys the topic, then the name. The class declares no
// destructor of its own.
BGSPackageDataTopic::BGSPackageDataTopic()
{
}
