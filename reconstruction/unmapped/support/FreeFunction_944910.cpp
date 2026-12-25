// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x944910 Function944910
// Adapted bodies: none.
#include "FreeFunction_944910.h"

// Toggles menu input contexts on the global control map based on a_params flag10 and gamepad state.
void Function944910(const Params_944910* a_params)
{
    Menu_944910* menu = a_params->menu18;
    if (a_params->args28->flag10 != 0) {
        PopInputContext_944910(g_controlMap_944910, 4u);
        PopInputContext_944910(g_controlMap_944910, 3u);
        if (menu->flag80 != 0 && !IsGamepadEnabled_944910(g_inputMgr_944910)) {
            PushInputContext_944910(g_controlMap_944910, 9u);
        }
    } else {
        if (menu->flag80 != 0 && !IsGamepadEnabled_944910(g_inputMgr_944910)) {
            PopInputContext_944910(g_controlMap_944910, 9u);
        }
        PushInputContext_944910(g_controlMap_944910, 3u);
        PushInputContext_944910(g_controlMap_944910, 4u);
    }
}
