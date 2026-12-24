// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea3580, Device_ea3580, unknown, id, Find_ea3580, Send_ea3580, Message_ea3580, command, payload: GUESS(low)
#pragma once

struct Device_ea3580 {
    unsigned long long unknown;
    unsigned id;
};

Device_ea3580* Find_ea3580(void* context, bool active);
struct Message_ea3580 {
    unsigned char command[2];
    unsigned char payload[62];
};

int Send_ea3580(unsigned id, const Message_ea3580* data, unsigned size);

unsigned Functionea3580(void* context, unsigned value);
