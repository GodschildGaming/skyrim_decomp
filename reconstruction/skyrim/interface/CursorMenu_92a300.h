// Source exposure: mixed (community declarations; sibling source f3_decomp, through an included header; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the constructor follows the merged unit unmapped/support/CursorMenu_929f80, the creator follows unmapped/support/SleepWaitMenu_9757b0, the menu stand-ins follow skyrim/interface/MessageBoxMenu_9624b0; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CursorMenu, IMenu, MenuEventHandler: STANDIN EXE_RTTI
// CursorMenu::CursorMenu, CursorMenu::CreateMenu, IMenu::IMenu, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, BSScaleformManager, BSScaleformManager::LoadMovie, ScaleModeType, GFxMovieView, GPtr, ControlMap, ControlMap::PopInputContext, ControlMap::PushInputContext: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// UI_MENU_FLAGS, kAllowSaving, kCustomRendering, ScaleModeType::kShowAll, GFxMovieView::SetMouseCursorCount, GMemoryHeap, GMemoryHeap::Alloc, UserEvents, UserEvents::cursor, UserEvents::INPUT_CONTEXT_ID, kCursor, BSFixedString, MenuEventHandler::registered, MenuEventHandler::unk0D: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr::object, menuGap08, gap19, gap1A, spare24, delegate28, MenuEventHandler::unk08, UserEvents::unk000, BSFixedString::value: GUESS(low)
// GFxMovieView Slot01 to Slot37, GMemoryHeap Slot01 to Slot09: GUESS(low); virtual slots this function does not use, numbered in hex
// ControlMap::Functioncefbe0: GUESS(low); named after the address
// a_count, a_menu, a_viewOut, a_fileName, a_mode, a_backGroundAlpha, a_context, a_size, a_align: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_eventName, a_block, context, kMenuMemoryContext: GUESS(low)
// g_scaleformManager369b060, g_controlMap31a5690, g_userEvents32048d0, g_globalHeap3275ae0, g_movieName1974618: GUESS(low); the constant text of the image is not copied here
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
};

// A counted pointer of the script engine; only the stored pointer is declared.
template <class T>
class GPtr
{
public:
    T* object;  // 00
};

class IMenu
{
public:
    // Only the bits the menu sets.
    enum UI_MENU_FLAGS : std::uint32_t
    {
        kAllowSaving = 1 << 11,
        kCustomRendering = 1 << 15,
    };

    IMenu();           // callee at 0x116ed40
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint64_t      menuGap08;      // 08
    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       gap19;          // 19
    std::uint16_t      gap1A;          // 1A
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      spare24;        // 24
    void*              delegate28;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");

enum class ScaleModeType : std::uint32_t
{
    kShowAll = 1,
};

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode,
        float a_backGroundAlpha);  // callee at 0x116fda0
};

extern BSScaleformManager* g_scaleformManager369b060;

class BSFixedString
{
public:
    const char* value;  // 00
};

class UserEvents
{
public:
    enum INPUT_CONTEXT_ID : std::uint32_t
    {
        kCursor = 9,
    };

    std::uint8_t  unk000[0x180];  // 000
    BSFixedString cursor;         // 180
};
static_assert(offsetof(UserEvents, cursor) == 0x180, "UserEvents::cursor offset");

extern UserEvents* g_userEvents32048d0;

class ControlMap
{
public:
    bool PushInputContext(std::uint32_t a_context);  // callee at 0xcef8a0
    bool PopInputContext(std::uint32_t a_context);   // callee at 0xcef980

    // Callee at 0xcefbe0; presumably tells whether the contexts below the top one map the event.
    bool Functioncefbe0(const BSFixedString& a_eventName);
};

extern ControlMap* g_controlMap31a5690;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_align);  // 0A
};

extern GMemoryHeap* g_globalHeap3275ae0;

extern const char g_movieName1974618[];

class MenuEventHandler
{
public:
    // Starts unregistered.
    MenuEventHandler() : unk08(0), registered(false), unk0D(0) {}
    virtual ~MenuEventHandler();

    std::uint32_t unk08;       // 08
    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class CursorMenu : public IMenu, public MenuEventHandler
{
public:
    // Loads the cursor movie, sets the menu up and makes sure that the cursor input context is active.
    CursorMenu()
    {
        g_scaleformManager369b060->LoadMovie(this, uiMovie, g_movieName1974618, ScaleModeType::kShowAll, 0.0f);
        if (uiMovie.object) {
            uiMovie.object->SetMouseCursorCount(1);
        }
        depthPriority = 13;
        menuFlags = kAllowSaving | kCustomRendering;
        while (g_controlMap31a5690->PopInputContext(UserEvents::kCursor)) {
        }
        if (!g_controlMap31a5690->Functioncefbe0(g_userEvents32048d0->cursor)) {
            g_controlMap31a5690->PushInputContext(UserEvents::kCursor);
        }
        unk0D = 1;
    }
    ~CursorMenu() override;

    // Menus live in the heap of the script engine.
    static void* operator new(std::size_t a_size) { return g_globalHeap3275ae0->Alloc(a_size, 0); }
    static void  operator delete(void* a_block);

    // Makes the cursor menu.
    static IMenu* CreateMenu();  // compared: 0x92a300
};
static_assert(sizeof(CursorMenu) == 0x40, "CursorMenu size");
