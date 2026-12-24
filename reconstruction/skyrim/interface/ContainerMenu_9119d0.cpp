// Source exposure: mixed (the pinned image listing and the place where the image registers the callback; 2013 map symbol names; community declarations; CrashLogger PDB names through the included headers).
// Code origin: stamped as a twin of 0x901c20 (skyrim/interface/BarterMenu_901c20), here for the container menu.
// Adapted bodies: the compared body, from its twin 0x901c20 (reconstruction/skyrim/interface/BarterMenu_901c20.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9119d0 ContainerMenu::OnQuantitySliderOpen
// CI hash: 0x9119d0 ?OnQuantitySliderOpen@ContainerMenu_9119d0@@SAXAEBVFxDelegateArgs_901c20@@@Z
#include "ContainerMenu_9119d0.h"

// Script callback for the quantity slider: while the slider is open the item menu's input context is off, and
// with mouse controls the cursor's context is on; closing the slider undoes both.
void ContainerMenu_9119d0::OnQuantitySliderOpen(const FxDelegateArgs_901c20& a_params)
{
    const ContainerMenu_9119d0* menu = static_cast<const ContainerMenu_9119d0*>(a_params.GetHandler());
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
