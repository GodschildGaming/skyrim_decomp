// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows RegisterBGSProcedureHover_474c00 in the merged unmapped/support/FreeFunction_474c00.cpp and the manager in FreeFunction_46d710.h; the table comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// Adapted bodies: AudioFactoryManager::GetSingleton, after ProcedureFactoryManager in the merged unmapped/support/FreeFunction_46d710.h
// BSAudio, BSFixedStringCI, BSNullImplAudio, BSTCreateFactoryManager, AutoRegisterCreator: EXE_RTTI
// GetSingleton, AudioFactoryManager, instance: GUESS(low)
// factories: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name BSTFactoryManager uses there
// CreatorMap88820, CreatorTable88820, NoOpPreviousValueFunctor, BSTScatterTableKernel: from skyrim_shared/pathfinding/AutoRegisterCreator_88820.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bssystem/AutoRegisterFactory.h"
#include "skyrim_shared/pathfinding/AutoRegisterCreator_88820.h"

class BSAudio;
class BSFixedStringCI;
class BSNullImplAudio;

// The audio backend factories, with room for eight entries. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTCreateFactoryManager<BSFixedStringCI, BSAudio, 4>
{
public:
    typedef BSAudio InterfaceType;

    // The one manager, built on first use.
    static BSTCreateFactoryManager& GetSingleton()
    {
        static BSTCreateFactoryManager instance;
        return instance;
    }

    CreatorMap88820<BSFixedString, IBSTCreator<BSAudio>, 8> factories;  // 00
};
typedef BSTCreateFactoryManager<BSFixedStringCI, BSAudio, 4> AudioFactoryManager;
static_assert(sizeof(AudioFactoryManager) == 0xE8, "manager size");
