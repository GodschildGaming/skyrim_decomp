// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows RegisterBGSProcedureHover_474c00 in the merged unmapped/support/FreeFunction_474c00.cpp and the manager in FreeFunction_46d710.h; the table comes from the included header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BShkbAnimationGraphLoadScrapper: EXE_RTTI STANDIN; the type descriptor places it in an unnamed namespace
// BShkbAnimationGraphLoadScrapper::Slot01: GUESS(low)
// g_loadScrapperRegistration: GUESS(low)
// 0xde320 g_loadScrapperRegistration (initializer)
// CI hash: 0xde320 ??__Eg_loadScrapperRegistration@@YAXXZ
// Adapted bodies: AutoRegisterFactory::AutoRegisterFactory, after the merged unmapped/support/FreeFunction_474c00.cpp
#include "AutoRegisterFactory_de320.h"

#include "unmapped/support/Obj17b0700.h"

namespace
{
    class BShkbAnimationGraphLoadScrapper : public BSAnimationGraphLoadScrapper
    {
    public:
        void Slot01() override;  // 01, at 0xbc9730
    };
}

// Adds the factory to the load scrapper factories under the name the string global holds.
template <>
inline AutoRegisterFactory<BShkbAnimationGraphLoadScrapper, LoadScrapperFactoryManager>::AutoRegisterFactory()
{
    LoadScrapperFactoryManager& manager = LoadScrapperFactoryManager::GetSingleton();
    NoOpPreviousValueFunctor previousValue;
    manager.factories.table.SetAtImpl(Obj17b0700::g_unk326fb50, this, previousValue);
}

// The registration; its initializer runs at start-up.
static AutoRegisterFactory<BShkbAnimationGraphLoadScrapper, LoadScrapperFactoryManager> g_loadScrapperRegistration;
