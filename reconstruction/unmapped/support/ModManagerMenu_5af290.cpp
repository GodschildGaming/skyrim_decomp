// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5af290 ModManagerMenu::sub_140523220
// Adapted bodies: none.
#include "ModManagerMenu_5af290.h"

// Bind the menu callbacks to the movie object and notify the movie when they are ready.
void ModManagerMenu::sub_140523220()
{
    if (!movie->table->isAvailable(movie, g_modManagerMenuTarget)) {
        return;
    }

    ModManagerMenuValue target;
    movie->table->getVariable(movie, &target, g_modManagerMenuTarget);

    const auto registerCallback = [this, &target](const char* name, std::uintptr_t id) {
        ModManagerMenuValue callback;
        movie->table->createFunction(movie, &callback, &handler, id);
        target.owner->setMember(target.data, name, callback,
            (target.type & ModManagerMenuValue::typeMask) == ModManagerMenuValue::displayObject);
    };

// The callback IDs are sparse and the movie receives them in registration order.
    registerCallback(g_modManagerMenuCallbackName0, 0);
    registerCallback(g_modManagerMenuCallbackName1, 1);
    registerCallback(g_modManagerMenuCallbackName2, 2);
    registerCallback(g_modManagerMenuCallbackName3, 3);
    registerCallback(g_modManagerMenuCallbackName5, 5);
    registerCallback(g_modManagerMenuCallbackName6, 6);
    registerCallback(g_modManagerMenuCallbackName7, 7);
    registerCallback(g_modManagerMenuCallbackName8, 8);
    registerCallback(g_modManagerMenuCallbackName9, 9);
    registerCallback(g_modManagerMenuCallbackName10, 10);
    registerCallback(g_modManagerMenuCallbackName4, 4);
    registerCallback(g_modManagerMenuCallbackName11, 11);
    registerCallback(g_modManagerMenuCallbackName12, 12);
    registerCallback(g_modManagerMenuCallbackName13, 13);
    registerCallback(g_modManagerMenuCallbackName14, 14);
    registerCallback(g_modManagerMenuCallbackName15, 15);
    registerCallback(g_modManagerMenuCallbackName16, 16);
    registerCallback(g_modManagerMenuCallbackName18, 18);
    registerCallback(g_modManagerMenuCallbackName19, 19);
    registerCallback(g_modManagerMenuCallbackName20, 20);
    registerCallback(g_modManagerMenuCallbackName21, 21);
    registerCallback(g_modManagerMenuCallbackName22, 22);
    registerCallback(g_modManagerMenuCallbackName23, 23);
    registerCallback(g_modManagerMenuCallbackName24, 24);
    registerCallback(g_modManagerMenuCallbackName25, 25);
    registerCallback(g_modManagerMenuCallbackName28, 28);
    registerCallback(g_modManagerMenuCallbackName29, 29);
    registerCallback(g_modManagerMenuCallbackName30, 30);
    registerCallback(g_modManagerMenuCallbackName31, 31);
    registerCallback(g_modManagerMenuCallbackName32, 32);
    registerCallback(g_modManagerMenuCallbackName26, 26);
    registerCallback(g_modManagerMenuCallbackName27, 27);
    registerCallback(g_modManagerMenuCallbackName33, 33);
    registerCallback(g_modManagerMenuCallbackName34, 34);
    registerCallback(g_modManagerMenuCallbackName35, 35);
    registerCallback(g_modManagerMenuCallbackName36, 36);
    registerCallback(g_modManagerMenuCallbackName37, 37);
    registerCallback(g_modManagerMenuCallbackName38, 38);

    if (movie->table->isAvailable(movie, g_modManagerMenuReady)) {
        movie->table->invoke(movie, g_modManagerMenuReady, nullptr, nullptr, 0);
    }
}
