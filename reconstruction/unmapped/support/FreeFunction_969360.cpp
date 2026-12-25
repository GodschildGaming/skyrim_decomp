// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x969360 Function969360
// Adapted bodies: none.
#include "FreeFunction_969360.h"

// Opens the system virtual keyboard prefilled with the player's current name when supported.
void Function969360(const Context_969360* a_ctx)
{
    if (GetSysUtil_969360()->flag208 == 0u) {
        return;
    }

    Menu_969360* menu = a_ctx->menu18;
    if (!menu) {
        return;
    }

    SetModalFlag_969360(g_modalMgr_969360, true);
    KeyboardDesc_969360 desc;
    desc.initialText00 = GetPlayerBaseNpc_969360(g_player_969360)->nameBaseD8.GetName();
    desc.onDone08 = &OnKeyboardDone_969360;
    desc.onCancel10 = &OnKeyboardCancel_969360;
    desc.maxChars20 = 0x1Au;
    GetKeyboard_969360(g_inputMgr_969360)->ShowKeyboard(&desc);
    menu->flag19D = 1u;
}
