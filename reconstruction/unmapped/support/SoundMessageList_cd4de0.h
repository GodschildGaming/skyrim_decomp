// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SoundMessageList_cd4de0: GUESS(low) STANDIN
// SoundMessageList_cd4de0::RemoveTail: SYMBOLS(tesv-2013-map)
// SoundMessageList, SoundMessage: from SoundMessageList_cd4d50.h, labelled there
#pragma once

#include "SoundMessageList_cd4d50.h"

// SoundMessageList with one more member: the merged class lacks RemoveTail.
class SoundMessageList_cd4de0 : public SoundMessageList
{
public:
    SoundMessage* RemoveTail();  // compared: 0xcd4de0
};
static_assert(sizeof(SoundMessageList_cd4de0) == 0x10, "head and tail");
