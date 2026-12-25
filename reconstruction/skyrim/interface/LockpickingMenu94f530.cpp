// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_o2.cpp:227
// 0x94f530 LockpickingMenu94f530::OnAnimationFinished
// CI hash: 0x94f530 ?OnAnimationFinished@LockpickingMenu94f530@@QEAAXPEAVAnimSequence94f530@@@Z
// Adapted bodies: LockpickingMenu::OnAnimationFinished of momusdigital/f4_decomp@ac7151ed (CC0-1.0); ResetPick follows skyrim/interface/LockpickingMenu_94ef90.cpp of this repository (CC0-1.0).
#include "LockpickingMenu94f530.h"

// Starts what follows the animation that has just ended; after the first one the matching tutorial is shown too.
void LockpickingMenu94f530::OnAnimationFinished(AnimSequence94f530* a_finished)
{
    if (a_finished == firstAnimation) {
        afterFirst->Activate(0, true, 1.0f, 0.0f, nullptr, false);
        OpenTutorial987240(g_inputDeviceManager3204b30->Functioncf97b0() ? kTutorialGamepad : kTutorialKeyboard);
        tutorialShown = true;
    } else if (a_finished == secondAnimation) {
        afterSecond->Activate(0, true, 1.0f, 0.0f, nullptr, false);
    } else if (a_finished == resetAnimation) {
        ResetPick();
    }
}
