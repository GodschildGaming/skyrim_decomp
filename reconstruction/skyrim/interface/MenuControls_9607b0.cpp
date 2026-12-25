// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9607b0 MenuControls_9607b0::UnregisterAndDestroyHandlers
// CI hash: 0x9607b0 ?UnregisterAndDestroyHandlers@MenuControls_9607b0@@QEAAXXZ
// Adapted bodies: none
#include "MenuControls_9607b0.h"

// All handlers are unregistered before the first one is deleted.
void MenuControls_9607b0::UnregisterAndDestroyHandlers()
{
    UnregisterHandler(clickHandler);
    UnregisterHandler(directionHandler);
    UnregisterHandler(consoleOpenHandler);
    UnregisterHandler(quickSaveLoadHandler);
    UnregisterHandler(menuOpenHandler);
    UnregisterHandler(favoritesHandler);
    UnregisterHandler(screenshotHandler);

    DeleteHandler(clickHandler);
    DeleteHandler(directionHandler);
    DeleteHandler(consoleOpenHandler);
    DeleteHandler(quickSaveLoadHandler);
    DeleteHandler(menuOpenHandler);
    DeleteHandler(favoritesHandler);
    DeleteHandler(screenshotHandler);
}
