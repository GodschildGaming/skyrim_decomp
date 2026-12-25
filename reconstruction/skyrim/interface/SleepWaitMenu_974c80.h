// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: the constructor follows the inline constructor of the merged unit unmapped/support/SleepWaitMenu_9757b0, the menu stand-ins follow skyrim/interface/MessageBoxMenu_9624b0; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SleepWaitMenu, IMenu: STANDIN EXE_RTTI
// IMenu::IMenu, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, BSScaleformManager, BSScaleformManager::LoadMovie, ScaleModeType, GFxMovieView, GPtr, UIBlurManager, UIBlurManager::IncrementBlurCount, SendHUDMessage, SendHUDMessage::PushHUDMode, BSInputDeviceManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// SleepWaitMenu::SleepWaitMenu: CRASHLOGGER_PDB(59818@2026.10.24); listed there as a constructor of the class
// UI_MENU_FLAGS, kPausesGame, kUsesCursor, kRequiresUpdate, kAllowSaving, kApplicationMenu, ScaleModeType::kExactFit, GFxMovieView::GetVariable, GFxMovieView::SetMouseCursorCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, SleepWaitMenu::unk30, SleepWaitMenu::root, SleepWaitMenu::unk50, SleepWaitMenu::unk51: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GPtr::object, kMenuContext, menuGap08, gap19, gap1A, spare24, delegate28, GFxValue::objectInterface, GFxValue::type, GFxValue::unk0C, GFxValue::value: GUESS(low)
// Slot01 to Slot37: GUESS(low); virtual slots this constructor does not use, numbered in hex
// a_val, a_pathToVar, a_count, a_menu, a_viewOut, a_fileName, a_mode, a_backGroundAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_modeName: GUESS(low)
// BSInputDeviceManager::Functioncf97b0, SleepWaitMenu::Function975470: GUESS(low); named after the addresses
// g_scaleformManager369b060, g_inputDeviceManager3204b30, g_global3230018, g_movieName197f530, g_rootPath197f540, kModeName197f558: GUESS(low); constant texts of the image are not copied here
#pragma once

#include <cstddef>
#include <cstdint>

// A script value. The merged bsscaleform/GFxValue.h has no constructor, and this function needs one.
class GFxValue
{
public:
    // Starts as an undefined value that holds no object.
    GFxValue() : objectInterface(nullptr), type(0) {}
    ~GFxValue();  // not called here except when construction fails

    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    std::uint32_t unk0C;            // 0C
    void*         value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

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
    virtual bool GetVariable(GFxValue* a_val, const char* a_pathToVar) const;  // 11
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
        kPausesGame = 1 << 0,
        kUsesCursor = 1 << 2,
        kRequiresUpdate = 1 << 8,
        kAllowSaving = 1 << 11,
        kApplicationMenu = 1 << 17,
    };

    static constexpr std::uint32_t kMenuContext = 1;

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
    kExactFit = 2,
};

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode,
        float a_backGroundAlpha);  // callee at 0x116fda0
};

extern BSScaleformManager* g_scaleformManager369b060;

class BSInputDeviceManager
{
public:
    bool Functioncf97b0();  // callee at 0xcf97b0; presumably tells whether a gamepad is in use
};

extern BSInputDeviceManager* g_inputDeviceManager3204b30;

class UIBlurManager
{
public:
    void IncrementBlurCount();  // callee at 0x98ca60
};

extern UIBlurManager* g_global3230018;

namespace SendHUDMessage
{
    void PushHUDMode(const char* a_modeName);  // callee at 0x935090
}

extern const char g_movieName197f530[];
extern const char g_rootPath197f540[];
extern const char kModeName197f558[];

class SleepWaitMenu : public IMenu
{
public:
    // Loads the movie, sets the menu up, blurs the background and switches the HUD mode.
    SleepWaitMenu();  // compared: 0x974c80
    ~SleepWaitMenu() override;

    void Function975470();  // callee at 0x975470

    std::uint32_t unk30;  // 30
    GFxValue      root;   // 38
    std::uint8_t  unk50;  // 50
    std::uint8_t  unk51;  // 51
};
static_assert(offsetof(SleepWaitMenu, root) == 0x38, "SleepWaitMenu::root offset");
static_assert(offsetof(SleepWaitMenu, unk50) == 0x50, "SleepWaitMenu::unk50 offset");
static_assert(sizeof(SleepWaitMenu) == 0x58, "SleepWaitMenu size");
