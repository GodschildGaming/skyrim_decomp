// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xea3580 Functionea3580
// Adapted bodies: none.
#include "FreeFunction_ea3580.h"

// Send a three-byte message and distinguish lookup and transmission failures.
unsigned Functionea3580(void* context, unsigned value)
{
    auto device = Find_ea3580(context, true);
    if (!device)
        return 0x80920007;

    Message_ea3580 message = {};
    message.command[0] = 0xe0;
    message.command[1] = 0;
    message.payload[0] = static_cast<unsigned char>(value);
    int result = Send_ea3580(device->id, &message, 3);
    return result ? 0x809200ff : result;
}
