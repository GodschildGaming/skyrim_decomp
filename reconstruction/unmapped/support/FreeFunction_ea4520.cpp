// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea4520 Functionea4520
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_ea4520.h"

#include <cstring>

// Sends an initial 32-byte packet and, when enabled, a second 32-byte packet carrying three device bytes.
void Functionea4520(Device_ea4520* device)
{
    if (device->mode00 == 1) {
        Packet_ea4520 packet;
        std::memset(&packet, 0, sizeof(packet));
        packet.byte00 = 5;
        packet.byte01 = 1;
        packet.byte04 = 0;
        packet.byte05 = 0;
        SendPacket_ea4520(device->handle08, &packet, sizeof(packet));
    }

    if (device->enabled0C != 0 && device->mode00 == 1) {
        Packet_ea4520 packet;
        std::memset(&packet, 0, sizeof(packet));
        packet.byte00 = 5;
        packet.byte01 = 2;
        packet.byte06 = device->byte23B0;
        packet.byte07 = device->byte23B1;
        packet.byte08 = device->byte23B2;
        SendPacket_ea4520(device->handle08, &packet, sizeof(packet));
    }
}
