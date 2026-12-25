// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling source, through the shared list header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x181b90 ExtraPlayerCrimeList::~ExtraPlayerCrimeList
// 0x18f6a0 ExtraPlayerCrimeList::`scalar deleting destructor'
// CI hash: 0x18f6a0 ??_GExtraPlayerCrimeList@@UEAAPEAXI@Z
// CI hash: 0x181b90 ??1ExtraPlayerCrimeList@@UEAA@XZ
// Adapted bodies: none.
#include "ExtraPlayerCrimeList_181b90.h"

// Deletes the list; the crimes belong to others.
ExtraPlayerCrimeList::~ExtraPlayerCrimeList()
{
    delete crimes;
}
