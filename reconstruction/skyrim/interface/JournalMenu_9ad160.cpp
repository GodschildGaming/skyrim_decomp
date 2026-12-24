// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through JournalMenu_9ac480.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ad160 JournalMenu::ProcessEvent
// CI hash: 0x9ad160 ?ProcessEvent@JournalMenu@@UEAA?AW4BSEventNotifyControl@@PEBVBSSystemEvent@@PEAV?$BSTEventSource@VBSSystemEvent@@@@@Z
// Adapted bodies: none.
#include "JournalMenu_9ad160.h"

// Reacts to two event types. The first calls a method of the menu (guess: a refresh). The second sends a request to the
// save manager, but only while the global flag is set.
BSEventNotifyControl JournalMenu::ProcessEvent(const BSSystemEvent* incoming, BSTEventSource<BSSystemEvent>* sender)
{
    switch (incoming->eventType) {
    case kRefreshMenu:
        Function9ad230();
        break;
    case kRequestSaveLoad:
        if (g_unk20bc9c8) {
            g_saveLoadManager3223e60->Function625850(kSaveLoadRequest);
        }
        break;
    }
    return BSEventNotifyControl::kContinue;
}
