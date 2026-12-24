// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ModManagerMenu, ModManagerMenu::sub_140523220: CRASHLOGGER_PDB(59818@2026.10.24)
// ModManagerMenuValue, ModManagerMenuInterface, ModManagerMenuMovie, ModManagerMenuMovieTable, ModManagerMenuHandler, ModManagerMenuValue::~ModManagerMenuValue, release, setMember, isAvailable, getVariable, createFunction, invoke, movie, handler, table, owner, type, data, managed, isManaged, typeMask, displayObject, registerCallback, beforeMovie, beforeHandler, handlerState, menuState, unused00, unused58, unused80, unused90, g_modManagerMenuTarget, g_modManagerMenuReady, g_modManagerMenuCallbackName0, g_modManagerMenuCallbackName1, g_modManagerMenuCallbackName2, g_modManagerMenuCallbackName3, g_modManagerMenuCallbackName5, g_modManagerMenuCallbackName6, g_modManagerMenuCallbackName7, g_modManagerMenuCallbackName8, g_modManagerMenuCallbackName9, g_modManagerMenuCallbackName10, g_modManagerMenuCallbackName4, g_modManagerMenuCallbackName11, g_modManagerMenuCallbackName12, g_modManagerMenuCallbackName13, g_modManagerMenuCallbackName14, g_modManagerMenuCallbackName15, g_modManagerMenuCallbackName16, g_modManagerMenuCallbackName18, g_modManagerMenuCallbackName19, g_modManagerMenuCallbackName20, g_modManagerMenuCallbackName21, g_modManagerMenuCallbackName22, g_modManagerMenuCallbackName23, g_modManagerMenuCallbackName24, g_modManagerMenuCallbackName25, g_modManagerMenuCallbackName28, g_modManagerMenuCallbackName29, g_modManagerMenuCallbackName30, g_modManagerMenuCallbackName31, g_modManagerMenuCallbackName32, g_modManagerMenuCallbackName26, g_modManagerMenuCallbackName27, g_modManagerMenuCallbackName33, g_modManagerMenuCallbackName34, g_modManagerMenuCallbackName35, g_modManagerMenuCallbackName36, g_modManagerMenuCallbackName37, g_modManagerMenuCallbackName38: GUESS(low)
#pragma once

#include <cstdint>

struct ModManagerMenuValue;
struct ModManagerMenuHandler;
struct ModManagerMenuMovie;

struct ModManagerMenuInterface
{
    void release(ModManagerMenuValue* value, void* data);
    bool setMember(void* object, const char* name, const ModManagerMenuValue& value, bool isDisplayObject);
};

struct ModManagerMenuValue
{
    static constexpr std::uint32_t managed = 0x40;
    static constexpr std::uint32_t typeMask = 0x8f;
    static constexpr std::uint32_t displayObject = 8;

    ModManagerMenuInterface* owner = nullptr;
    std::uint32_t type = 0;
// NOTE: The movie fills the payload before use. Unmanaged values need no release.
    void* data;

    bool isManaged() const
    {
        return (type & managed) != 0;
    }

    ~ModManagerMenuValue()
    {
        if (isManaged()) {
            owner->release(this, data);
        }
    }
};

struct ModManagerMenuMovieTable
{
    void* unused00[10];
    bool (*isAvailable)(ModManagerMenuMovie*, const char*);
    void* unused58[4];
    void (*createFunction)(ModManagerMenuMovie*, ModManagerMenuValue*, ModManagerMenuHandler*, std::uintptr_t);
    void* unused80;
    bool (*getVariable)(ModManagerMenuMovie*, ModManagerMenuValue*, const char*);
    void* unused90[5];
    bool (*invoke)(ModManagerMenuMovie*, const char*, ModManagerMenuValue*, const ModManagerMenuValue*, std::uint32_t);
};

struct ModManagerMenuMovie
{
    const ModManagerMenuMovieTable* table;
};

struct ModManagerMenuHandler
{
    const void* table;
    std::uint8_t handlerState[8];
};

class ModManagerMenu
{
public:
    void sub_140523220();

private:
    std::uint8_t beforeMovie[0x10];
    ModManagerMenuMovie* movie;
    std::uint8_t beforeHandler[0x28];
    ModManagerMenuHandler handler;
    std::uint8_t menuState[8];
};

static_assert(sizeof(ModManagerMenuValue) == 0x18, "Movie value size");
static_assert(sizeof(ModManagerMenuHandler) == 0x10, "Callback handler size");
static_assert(sizeof(ModManagerMenu) == 0x58, "Menu size");

extern const char g_modManagerMenuTarget[];
extern const char g_modManagerMenuReady[];
extern const char g_modManagerMenuCallbackName0[];
extern const char g_modManagerMenuCallbackName1[];
extern const char g_modManagerMenuCallbackName2[];
extern const char g_modManagerMenuCallbackName3[];
extern const char g_modManagerMenuCallbackName5[];
extern const char g_modManagerMenuCallbackName6[];
extern const char g_modManagerMenuCallbackName7[];
extern const char g_modManagerMenuCallbackName8[];
extern const char g_modManagerMenuCallbackName9[];
extern const char g_modManagerMenuCallbackName10[];
extern const char g_modManagerMenuCallbackName4[];
extern const char g_modManagerMenuCallbackName11[];
extern const char g_modManagerMenuCallbackName12[];
extern const char g_modManagerMenuCallbackName13[];
extern const char g_modManagerMenuCallbackName14[];
extern const char g_modManagerMenuCallbackName15[];
extern const char g_modManagerMenuCallbackName16[];
extern const char g_modManagerMenuCallbackName18[];
extern const char g_modManagerMenuCallbackName19[];
extern const char g_modManagerMenuCallbackName20[];
extern const char g_modManagerMenuCallbackName21[];
extern const char g_modManagerMenuCallbackName22[];
extern const char g_modManagerMenuCallbackName23[];
extern const char g_modManagerMenuCallbackName24[];
extern const char g_modManagerMenuCallbackName25[];
extern const char g_modManagerMenuCallbackName28[];
extern const char g_modManagerMenuCallbackName29[];
extern const char g_modManagerMenuCallbackName30[];
extern const char g_modManagerMenuCallbackName31[];
extern const char g_modManagerMenuCallbackName32[];
extern const char g_modManagerMenuCallbackName26[];
extern const char g_modManagerMenuCallbackName27[];
extern const char g_modManagerMenuCallbackName33[];
extern const char g_modManagerMenuCallbackName34[];
extern const char g_modManagerMenuCallbackName35[];
extern const char g_modManagerMenuCallbackName36[];
extern const char g_modManagerMenuCallbackName37[];
extern const char g_modManagerMenuCallbackName38[];
