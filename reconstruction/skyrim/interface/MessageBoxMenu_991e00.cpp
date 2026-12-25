// Source exposure: mixed (community declarations; sibling source f3_decomp, only named by the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x991e00 MessageBoxMenu::PlayMenuSound
// CI hash: 0x991e00 ?PlayMenuSound@MessageBoxMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#include "MessageBoxMenu_991e00.h"

// Script callback: plays the sound the only argument names.
void MessageBoxMenu::PlayMenuSound(const FxDelegateArgs& a_params)
{
    if (a_params.argCount == 1) {
        Helper9920a0(a_params.args[0].GetString());
    }
}
