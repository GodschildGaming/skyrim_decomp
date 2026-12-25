// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x57f390 MarketplaceMenu_57f390::ProcessMessage
// CI hash: 0x57f390 ?ProcessMessage@MarketplaceMenu_57f390@@UEAA?AW4UI_MESSAGE_RESULTS@@AEAVUIMessage@@@Z
// Adapted bodies: none.
#include "MarketplaceMenu_57f390.h"

// Passes input events to the movie and lets a mouse release go on to the menus below, sets the drawing area of
// the store page anew when the screen size changes, and leaves every other message to the base class.
UI_MESSAGE_RESULTS MarketplaceMenu_57f390::ProcessMessage(UIMessage& a_message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    switch (a_message.type) {
    case UI_MESSAGE_TYPE::kScaleformEvent: {
        const GFxEvent::EventType eventType = a_message.data->scaleformEvent->type;
        IMenu::ProcessMessage(a_message);
        result = eventType != GFxEvent::EventType::kMouseUp ? UI_MESSAGE_RESULTS::kHandled : UI_MESSAGE_RESULTS::kPassOn;
        break;
    }
    case kScreenSizeChange57f390: {
        // The whole screen, without a clip area, at a scale that follows the width.
        Viewport57f390 area;
        area.unk00 = g_screenWidth;
        area.unk04 = g_screenHeight;
        area.unk10 = g_screenWidth;
        area.unk14 = g_screenHeight;
        area.unk28 = g_screenWidth / kReferenceWidth57f390;
        area.Function15bb830();
        break;
    }
    default:
        result = IMenu::ProcessMessage(a_message);
        break;
    }
    return result;
}
