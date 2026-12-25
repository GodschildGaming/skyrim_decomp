// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x962f50 MessageBoxMenu::ProcessButtonPress
// Adapted bodies: none
#include "MessageBoxMenu_962f50.h"

// Script callback for a pressed message box button. Takes the newest message off the queue, shows the next
// one, and only then runs the callback of the answered message with the number of the pressed button.
void MessageBoxMenu::ProcessButtonPress(const FxDelegateArgs& a_params)
{
    MessageBoxMenu* const menu = static_cast<MessageBoxMenu*>(a_params._handler);
    if (menu) {
        BSTSmartPointer<IMessageBoxCallback> callback;
        std::uint8_t                         pressedButton = 0;
        if (g_queuedMessages3258408.size != 0) {
            MessageBoxData* const message = g_queuedMessages3258408.back();
            g_messageBoxValue20bb3f8 = message->unk38;
            callback = message->callback;
            pressedButton = static_cast<std::uint8_t>(message->unk4C + static_cast<std::int32_t>(a_params._args[0].GetNumber()));
            const char* const soundName = g_interfaceStrings21a05c8->uiMenuOK.value;
            PlaySound(soundName);
            menu->RemoveMessageFromQueue(message);
            menu->unk30 = false;
        }
        menu->ShowNextMessage();
        if (callback) {
            callback->Run(static_cast<IMessageBoxCallback::Message>(pressedButton));
        }
    }
}
