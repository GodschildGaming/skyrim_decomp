// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MenuControls, MenuEventHandler: EXE_RTTI
// MenuControls::UnregisterAndDestroyHandlers, MenuControls::UnregisterHandler, clickHandler, directionHandler, consoleOpenHandler, quickSaveLoadHandler, menuOpenHandler, favoritesHandler, screenshotHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuControls_9607b0, MenuEventHandler_9607b0, DeleteHandler, unk00, a_handler: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class MenuEventHandler_9607b0
{
public:
    virtual ~MenuEventHandler_9607b0();
};

// A view of MenuControls: the merged views have other types for the seven built-in handlers.
class MenuControls_9607b0
{
public:
    static void DeleteHandler(MenuEventHandler_9607b0*& a_handler)
    {
        delete a_handler;
        a_handler = nullptr;
    }

    void UnregisterHandler(MenuEventHandler_9607b0* a_handler);  // callee at 0x95f580, declared only

    // Unregisters the built-in handlers, then deletes them.
    void UnregisterAndDestroyHandlers();  // compared: 0x9607b0

    std::uint8_t             unk00[0x48];           // 00
    MenuEventHandler_9607b0* clickHandler;          // 48
    MenuEventHandler_9607b0* directionHandler;      // 50
    MenuEventHandler_9607b0* consoleOpenHandler;    // 58
    MenuEventHandler_9607b0* quickSaveLoadHandler;  // 60
    MenuEventHandler_9607b0* menuOpenHandler;       // 68
    MenuEventHandler_9607b0* favoritesHandler;      // 70
    MenuEventHandler_9607b0* screenshotHandler;     // 78
};
static_assert(offsetof(MenuControls_9607b0, clickHandler) == 0x48, "clickHandler offset");
static_assert(offsetof(MenuControls_9607b0, screenshotHandler) == 0x78, "screenshotHandler offset");
