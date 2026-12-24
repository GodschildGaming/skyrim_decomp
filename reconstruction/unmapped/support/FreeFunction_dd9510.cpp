// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd9510 Functiondd9510
// Adapted bodies: none.
#include "FreeFunction_dd9510.h"

// Send a notification for enabled items outside mode one and acknowledge the request.
bool Functiondd9510(Controllerdd9510* controller, void*, unsigned index)
{
    auto state = controller->table->getState(controller);
    if (state->items[state->indices[index]].enabled) {
        unsigned mode = (state->flags >> 28) & 3;
        if ((mode == 3 ? -1 : static_cast<int>(mode)) != 1) {
            Messagedd9510 message;
            message.mask = 0x4000;
            message.color = 0xff000000;
            message.options = 0;
            message.priority = 0;
            controller->table->send(controller, &message);
        }
    }
    return true;
}
