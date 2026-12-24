// Source exposure: mixed (the pinned image listing; community CrashLogger PDB names through the included SoundMessageList_cd4e30.h).
// Code origin: original reconstruction from the pinned image listing; the list class comes from the merged header. The form of the unit follows this author's own unit for 0x1fae0, bscore/BSSimpleList_1fae0, in the same change.
// SPDX-License-Identifier: CC0-1.0
// SoundMessageList: CRASHLOGGER_PDB(59818@2026.10.24)
// OwningSoundMessageList, g_soundMessages3273940: GUESS(low)
#pragma once

#include "SoundMessageList_cd4e30.h"

// The merged SoundMessageList has no destructor; this list frees its messages when it is destroyed.
class OwningSoundMessageList : public SoundMessageList
{
public:
    ~OwningSoundMessageList();  // callee at 0xcd4c50, declared only
};

// The functions at 0xccdab0 and 0xcd3120 use this list.
// The merged StaticObjectWrappers.h names the same address StaticData3273940, as storage without a type.
extern OwningSoundMessageList g_soundMessages3273940;
