// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged QueueHUDSetPct in FreeFunction_9354b0.cpp and HUDMenu_935b70.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kMessageMemoryContext, kFavorFlag, context, message: GUESS(low)
// 0x9358f0 QueueHUDFavor
// Adapted bodies: QueueHUDFavor, shaped like QueueHUDSetPct in FreeFunction_9354b0.cpp; AutoMemContext carries its own credit
#include "FreeFunction_9358f0.h"

#include "bscore/AutoMemContext.h"

namespace
{
// The allocation context interface messages are made under.
constexpr std::uint32_t kMessageMemoryContext = 0x46;
// What the callee at 0x987240 is given here; its meaning is not known.
constexpr std::uint32_t kFavorFlag = 0x101;
}

// Queues a kFavor update that carries the show flag for the HUD menu, unless no payload could be made. When the flag is
// set it then also calls Function987240.
void QueueHUDFavor(bool a_show)
{
    AutoMemContext context(kMessageMemoryContext);
    HUDFavorData* message = static_cast<HUDFavorData*>(MessageQueue()->CreateUIMessageData(MenuNames()->hudData));
    if (message) {
        message->kind = kFavor;
        message->show = a_show;
        MessageQueue()->AddMessage(MenuNames()->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
    }
    if (a_show) {
        Function987240(kFavorFlag);
    }
}
