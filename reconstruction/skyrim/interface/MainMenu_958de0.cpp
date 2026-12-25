// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; through bscore/AutoMemContext.h, sibling decompilation code and sibling symbol-file names; the pinned image listing).
// Code origin: adapted from skyrim/interface/MainMenu_95cf10.h and .cpp of pull request 4082 at 94f73a4b0a, same contributor, MIT; the conditions around the call are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x958de0 MainMenu::Function958de0
// Adapted bodies: MainMenu::Function958de0, the call with its argument list after MainMenu::Function95cf10 in skyrim/interface/MainMenu_95cf10.cpp of pull request 4082 at 94f73a4b0a, same contributor, MIT
#include "MainMenu_958de0.h"

// When the main menu exists, the save manager's test is false and the save menu's manager reports true, calls one method
// of the menu's movie with the text of a setting as its only argument.
void MainMenu::Function958de0(const FxDelegateArgs&)
{
    AutoMemContext context(kMemoryContext);
    if (g_mainMenu3258220 && !g_saveLoadManager3223e60->Function623410() && g_uiSaveLoadManager31e0140->Function990c40()) {
        FxResponseArgs<1> responseArgs;
        responseArgs.Add(GFxValue(g_textSetting20ae3e8.data.s));
        FxDelegate::Invoke(g_mainMenu3258220->uiMovie.get(), g_methodName197bac8, responseArgs);
    }
}
