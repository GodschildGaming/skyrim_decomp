// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kUiContext: GUESS(low); the allocation context value the other interface units use
// 0x936340 SendHUDMessage::PushHUDMode
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "SendHUDMessage_936340.h"

#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kUiContext = 0x46;

// Posts a message to the HUD menu that a HUD mode is entered or left, with the interface allocation
// context switched on. Posts nothing when there is no message queue or no message data to fill.
void SendHUDMessage::PushHUDMode(const char* a_modeName, bool a_entering)
{
    AutoMemContext context(kUiContext);
    if (g_uiMessageQueue21a05c0) {
        HUDData* const message = static_cast<HUDData*>(
            g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
        if (message) {
            message->show = a_entering;
            message->text.Set(a_modeName, 0);
            message->type = HUD_MESSAGE_TYPE::kSetMode;
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
        }
    }
}
