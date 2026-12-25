// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows RegisterBGSProcedureHover_474c00 in the merged unmapped/support/FreeFunction_474c00.cpp and the manager in FreeFunction_46d710.h; the table comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// Adapted bodies: LoadScrapperFactoryManager::GetSingleton, after ProcedureFactoryManager in the merged unmapped/support/FreeFunction_46d710.h
// BSAnimationGraphLoadScrapper, BSTFactoryManager, BSTSingletonImplicit: EXE_RTTI STANDIN; the type descriptor of the registration's virtual table spells all of them
// BSAnimationGraphLoadScrapper::Slot01: GUESS(low); a pure virtual slot whose name and parameters are unknown
// GetSingleton, LoadScrapperFactoryManager, instance, Key, Size, Singleton: GUESS(low)
// factories: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name BSTFactoryManager uses there
// AutoRegisterFactory, CreatorMap88820, NoOpPreviousValueFunctor: from bssystem/AutoRegisterFactory.h and skyrim_shared/pathfinding/AutoRegisterCreator_88820.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bssystem/AutoRegisterFactory.h"
#include "skyrim_shared/pathfinding/AutoRegisterCreator_88820.h"

class BSAnimationGraphLoadScrapper
{
public:
    // Does nothing; the class is an interface.
    virtual ~BSAnimationGraphLoadScrapper() {}  // 00
    virtual void Slot01() = 0;                  // 01
};

template <class T>
class BSTSingletonImplicit;

template <class Key, class T, unsigned int Size, template <class> class Singleton>
class BSTFactoryManager;

// The load scrapper factories, with room for eight entries. It holds the factories themselves, not creators.
template <>
class BSTFactoryManager<BSFixedString, BSAnimationGraphLoadScrapper, 2, BSTSingletonImplicit>
{
public:
    // The one manager, built on first use.
    static BSTFactoryManager& GetSingleton()
    {
        static BSTFactoryManager instance;
        return instance;
    }

    CreatorMap88820<BSFixedString, BSAnimationGraphLoadScrapper, 8> factories;  // 00
};
typedef BSTFactoryManager<BSFixedString, BSAnimationGraphLoadScrapper, 2, BSTSingletonImplicit> LoadScrapperFactoryManager;
static_assert(sizeof(LoadScrapperFactoryManager) == 0xE8, "manager size");
