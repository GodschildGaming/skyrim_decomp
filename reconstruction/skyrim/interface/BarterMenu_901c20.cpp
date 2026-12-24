// Source exposure: mixed (the pinned image listing and the place where the image registers the callback; 2013 map symbol names; community declarations; CrashLogger PDB names through the included headers).
// Code origin: written from the pinned image listing; layouts from the community declarations as labelled
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x901c20 BarterMenu::OnQuantitySliderOpen
// CI hash: 0x901c20 ?OnQuantitySliderOpen@BarterMenu_901c20@@SAXAEBVFxDelegateArgs_901c20@@@Z
#include "BarterMenu_901c20.h"

// Script callback for the quantity slider: while the slider is open the item menu's input context is off, and
// with mouse controls the cursor's context is on; closing the slider undoes both.
void BarterMenu_901c20::OnQuantitySliderOpen(const FxDelegateArgs_901c20& a_params)
{
    const BarterMenu_901c20* menu = static_cast<const BarterMenu_901c20*>(a_params.GetHandler());
    if (a_params[0].GetBool()) {
        g_controlMap->PopInputContext(kItemMenuContext);
        if (menu->pcControlsReady && !g_inputDeviceManager3204b30->Functioncf97b0()) {
            g_controlMap->PushInputContext(kCursorContext);
        }
    } else {
        if (menu->pcControlsReady && !g_inputDeviceManager3204b30->Functioncf97b0()) {
            g_controlMap->PopInputContext(kCursorContext);
        }
        g_controlMap->PushInputContext(kItemMenuContext);
    }
}
