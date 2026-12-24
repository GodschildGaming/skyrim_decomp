// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager_5f06c0::GetSpeaker: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager_5f06c0, SpeakerRefLock: STANDIN GUESS(low); the class and its members come from the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "MenuTopicManager_5f0730.h"
#include "../../skyrim_shared/refs/BSPointerHandleLock.h"

using SpeakerRefLock = BSPointerHandleLock<HandleManager17ebe0<TESObjectREFR>>;

// The merged MenuTopicManager lacks this getter.
class MenuTopicManager_5f06c0 : public MenuTopicManager
{
public:
    TESObjectREFR* GetSpeaker() const;
};
