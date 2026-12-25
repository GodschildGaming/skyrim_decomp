// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: written from the pinned image listing; the creators are instances of the CreateMenu template of the merged unit skyrim/interface/Console_909ad0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SafeZoneMenu, TitleSequenceMenu: EXE_RTTI STANDIN; both add no members to IMenu
// SafeZoneMenu::SafeZoneMenu, BSScaleformManager, BSScaleformManager::LoadMovie, ScaleModeType, a_menu, a_view, a_fileName, a_mode, a_backgroundAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// SafeZoneMenu::~SafeZoneMenu, TitleSequenceMenu::~TitleSequenceMenu, ScaleModeType::kExactFit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TitleSequenceMenu::TitleSequenceMenu, SafeZoneMenu::kDepth, TitleSequenceMenu::kDepth, g_scaleformManager369b060, g_safeZoneMovieName197f1e0, g_titleSequenceMovieName1980e90, a_size, a_memory: GUESS(low)
// IMenu, GPtr, GFxMovieView, GMemory, CreateMenu, AutoMemContext: from Console_909ad0.h and the headers it includes, labelled there
#pragma once

#include "Console_909ad0.h"

enum class ScaleModeType : std::uint32_t
{
    kExactFit = 2,
};

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_view, const char* a_fileName, ScaleModeType a_mode,
        float a_backgroundAlpha);  // callee at 0x116fda0
};

extern BSScaleformManager* g_scaleformManager369b060;
// The movie file names of the two menus.
extern const char g_safeZoneMovieName197f1e0[];
extern const char g_titleSequenceMovieName1980e90[];

class SafeZoneMenu : public IMenu
{
public:
    static constexpr std::int8_t kDepth = 11;

    // Loads the menu's movie and sets its depth.
    SafeZoneMenu()
    {
        // NOTE: original reads the movie manager without a null check
        g_scaleformManager369b060->LoadMovie(this, uiMovie, g_safeZoneMovieName197f1e0, ScaleModeType::kExactFit, 0.0f);
        depthPriority = kDepth;
    }
    ~SafeZoneMenu() override;  // 00

    // Menus live on the Scaleform heap.
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_memory) { GMemory::pGlobalHeap->Free(a_memory); }
};
static_assert(sizeof(SafeZoneMenu) == 0x30, "the size its creator allocates");

class TitleSequenceMenu : public IMenu
{
public:
    static constexpr std::int8_t kDepth = 4;

    // Loads the menu's movie and sets its depth.
    TitleSequenceMenu()
    {
        // NOTE: original reads the movie manager without a null check
        g_scaleformManager369b060->LoadMovie(this, uiMovie, g_titleSequenceMovieName1980e90, ScaleModeType::kExactFit, 0.0f);
        depthPriority = kDepth;
    }
    ~TitleSequenceMenu() override;  // 00

    // Menus live on the Scaleform heap.
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_memory) { GMemory::pGlobalHeap->Free(a_memory); }
};
static_assert(sizeof(TitleSequenceMenu) == 0x30, "the size its creator allocates");
