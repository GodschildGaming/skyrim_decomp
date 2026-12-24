// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea4480, Slotea4480, unknown, kind, gap, mode, payload, red, green, blue, reserved, g_slotsea4480, Updateea4480: GUESS(low)
#pragma once

struct Slotea4480 {
    unsigned char unknown[12];
    unsigned kind;
    unsigned char gap[0x38];
    unsigned mode;
    unsigned char payload[0x23b0 - 0x4c];
    unsigned char red, green, blue;
    unsigned char reserved[5];
};

extern Slotea4480 g_slotsea4480[4];
void Updateea4480(Slotea4480* slot);

void Functionea4480();
